/*
 * XREFs of IppRouterAdvertisementTimeout @ 0x1C016BD28
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C008E240 (Ipv6pRouterDiscoveryTimeout.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C018ABD0 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x1C009621C (IppFindLinkLocalUnicastAddress.c)
 */

char __fastcall IppRouterAdvertisementTimeout(char a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v4; // rax
  int v7; // ecx
  int v9; // eax
  unsigned __int32 v10; // ecx
  int v11; // ett
  int v12; // eax
  __int64 LinkLocalUnicastAddress; // rax
  char v14; // cl

  v4 = *(_QWORD *)(a2 + 48);
  *a4 = 0LL;
  if ( (*(_DWORD *)(v4 + 36) & 2) == 0 && *(char *)(a2 + 410) >= 0 )
    return 0;
  if ( a1 )
  {
    *(_DWORD *)(a2 + 488) = 3;
  }
  else if ( a3 - *(_DWORD *)(a2 + 492) < 0 )
  {
    return 0;
  }
  v7 = *(_DWORD *)(a2 + 496);
  if ( (unsigned int)(a3 - v7) < 6 )
  {
    *(_DWORD *)(a2 + 492) = v7 + 6;
    if ( v7 == -6 )
      *(_DWORD *)(a2 + 492) = 1;
    return 0;
  }
  if ( !*(_DWORD *)(a2 + 488) )
    goto LABEL_24;
  v9 = a3 + 32;
  if ( a3 == -32 )
    v9 = 1;
  *(_DWORD *)(a2 + 492) = v9;
  if ( !--*(_DWORD *)(a2 + 488) )
  {
LABEL_24:
    do
    {
      v10 = 1664525 * IppRandomValue + 1013904223;
      v11 = IppRandomValue;
    }
    while ( v11 != _InterlockedCompareExchange(&IppRandomValue, v10, IppRandomValue) );
    v12 = ((800 * (unsigned __int64)v10) >> 32) + a3 + 400;
    if ( !v12 )
      v12 = 1;
    *(_DWORD *)(a2 + 492) = v12;
  }
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a2);
  *a4 = LinkLocalUnicastAddress;
  if ( !LinkLocalUnicastAddress )
    return 0;
  v14 = *(_BYTE *)(a2 + 410);
  if ( v14 < 0 )
    *(_BYTE *)(a2 + 410) = v14 & 0x7F;
  return 1;
}
