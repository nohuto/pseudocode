/*
 * XREFs of sub_1804CE894 @ 0x1804CE894
 * Callers:
 *     sub_1804CCF30 @ 0x1804CCF30 (sub_1804CCF30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804CE940 @ 0x1804CE940 (sub_1804CE940.c)
 *     sub_1804CEC24 @ 0x1804CEC24 (sub_1804CEC24.c)
 */

__int64 __fastcall sub_1804CE894(__int64 a1, __int64 a2, int a3, ULONG *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rcx
  ULONG pulRet; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-40h] BYREF

  v7 = sub_1804CE940(a1, a2, &xmmword_18062ECC8, &propvarIn);
  if ( v7 >= 0 )
  {
    v7 = PropVariantToUInt32(&propvarIn, &pulRet);
    if ( v7 >= 0 )
    {
      *a4 = a3 & pulRet;
      if ( (a3 & 0x1000000) != 0 )
        v7 = sub_1804CEC24(v8, a2);
    }
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v7;
}
