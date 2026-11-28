/*
 * XREFs of IppRefreshAddressLifetimes @ 0x1C0044DDC
 * Callers:
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C0044AE0 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C008CF34 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppReconnectAddresses @ 0x1C008D0D4 (IppReconnectAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0162D98 (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     IppTraceAddressLifetimes @ 0x1C0044E64 (IppTraceAddressLifetimes.c)
 */

__int64 __fastcall IppRefreshAddressLifetimes(int a1, _DWORD *a2)
{
  int v2; // ebx
  unsigned int v3; // r10d
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  int v6; // eax
  int v8; // ecx

  v2 = a2[38];
  v3 = a2[37];
  v4 = a1 - v2;
  v5 = a2[36];
  v6 = 0;
  if ( v3 == -1 )
  {
    v8 = -1;
  }
  else if ( v4 >= v3 )
  {
    v8 = 0;
  }
  else
  {
    v8 = v3 - v4;
  }
  a2[37] = v8;
  if ( v5 == -1 )
  {
    v6 = -1;
  }
  else if ( v4 < v5 )
  {
    v6 = v5 - v4;
  }
  a2[36] = v6;
  a2[38] = a1;
  return IppTraceAddressLifetimes(a1, (_DWORD)a2, v2, v5, v3);
}
