/*
 * XREFs of Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01939EC
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C0150260 (IpFlcUpdateInterface.c)
 *     Ipv6pStartAdvertising @ 0x1C01953B0 (Ipv6pStartAdvertising.c)
 * Callees:
 *     Ipv6pMakeRouteKey @ 0x1C00763C0 (Ipv6pMakeRouteKey.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     IppGetRouteKey @ 0x1C0097A70 (IppGetRouteKey.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IppGetNextRoute @ 0x1C01587D0 (IppGetNextRoute.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0195974 (Ipv6pUpdatePrefixBasedAddress.c)
 */

__int64 __fastcall Ipv6pEnumRoutesAndAddPrefixBasedAddresses(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 i; // rbx
  _WORD v5[8]; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v6[10]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v7[32]; // [rsp+98h] [rbp+17h] BYREF

  v1 = *a1;
  result = IppGetNextRoute(*a1, 0LL, 0, a1 + 2, 0LL);
  for ( i = result; result; i = result )
  {
    memset(v6, 0, 0x48uLL);
    v5[0] = 0;
    if ( (int)IppGetRouteKey(i, (__int64)v6) < 0 )
    {
      IppDereferenceRoute(i);
      result = IppGetNextRoute(v1, 0LL, 0, a1 + 2, 0LL);
    }
    else
    {
      if ( *(__int64 **)(i + 48) == a1 )
        Ipv6pUpdatePrefixBasedAddress(i, v6);
      Ipv6pMakeRouteKey((char *)v6 + 4, BYTE4(v6[2]), 0LL, 0, (__int64)v7, v5);
      IppDereferenceRoute(i);
      result = IppGetNextRoute(v1, (__int64)v7, v5[0], &v6[5], &v6[7]);
    }
  }
  return result;
}
