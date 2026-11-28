/*
 * XREFs of USB2LIB_GetCMASK @ 0x1C002173C
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C32C (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Rebalance @ 0x1C0020B9C (USBPORT_Rebalance.c)
 *     USBPORT_RebalanceEndpoints @ 0x1C0020CC8 (USBPORT_RebalanceEndpoints.c)
 * Callees:
 *     ConvertBtoHFrame @ 0x1C0021798 (ConvertBtoHFrame.c)
 */

char __fastcall USB2LIB_GetCMASK(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v5; // r10d
  __int64 v6; // r11
  unsigned __int8 v7; // r8
  int v8; // ecx
  unsigned __int8 v9; // [rsp+30h] [rbp+8h] BYREF
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(unsigned int *)(a1 + 24);
  if ( (v3 & 0x60) == 0x40 )
    return 0;
  v9 = 0;
  if ( (v3 & 0xF) == 2 )
  {
    LOBYTE(a2) = *(_BYTE *)(a1 + 47);
    LOBYTE(v3) = *(_BYTE *)(a1 + 46);
    ConvertBtoHFrame(v3, a2, &v10, &v9);
    return byte_1C0044EC8[v9];
  }
  else
  {
    if ( (v3 & 0x10) != 0 )
      return 0;
    LOBYTE(a2) = *(_BYTE *)(a1 + 47);
    LOBYTE(v3) = *(_BYTE *)(a1 + 46);
    ConvertBtoHFrame(v3, a2, &v10, &v9);
    v7 = v9 + 2;
    v8 = (*(_DWORD *)(v6 + 48) >> 4) & 0xF;
    while ( v7 < 8u )
    {
      v5 = (unsigned __int8)v5 | (1 << v7);
      if ( !--v8 )
        return v5;
      ++v7;
    }
    for ( ; v8; --v8 )
      v5 = (unsigned __int8)v5 | (1 << (v7 - 8));
    return v5;
  }
}
