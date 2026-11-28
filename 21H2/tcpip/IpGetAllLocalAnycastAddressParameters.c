/*
 * XREFs of IpGetAllLocalAnycastAddressParameters @ 0x1C01636E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1C009A134 (IppGetAllLocalAddressParameters.c)
 */

__int64 __fastcall IpGetAllLocalAnycastAddressParameters(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  result = IppGetAllLocalAddressParameters(a1, 2, &v2);
  if ( (int)result >= 0 )
  {
    IppDereferenceLocalAddress(v2);
    return 0LL;
  }
  return result;
}
