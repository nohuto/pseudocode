/*
 * XREFs of sub_1802B0B78 @ 0x1802B0B78
 * Callers:
 *     sub_1802B09DC @ 0x1802B09DC (sub_1802B09DC.c)
 *     sub_1802B0CA4 @ 0x1802B0CA4 (sub_1802B0CA4.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18012AF8C @ 0x18012AF8C (sub_18012AF8C.c)
 */

__int64 __fastcall sub_1802B0B78(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 result; // rax
  void *v7; // rax
  void *v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v9[12]; // [rsp+40h] [rbp-C0h] BYREF
  char v10[256]; // [rsp+A0h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C8h] [rbp+C8h]

  v4 = 0;
  *a2 = 0LL;
  memset(v10, 0, sizeof(v10));
  memset(v9, 0, 0x58uLL);
  LODWORD(v9[0]) = 88;
  v9[5] = v10;
  LODWORD(v9[6]) = 128;
  result = sub_18012AF8C(a1, v5, 0x1803u, (__int64)v9);
  if ( (int)result >= 0 )
  {
    if ( HIDWORD(v9[0]) == 5 )
    {
      sub_180098770(v8, v10, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v8[0];
      if ( v8[0] )
      {
        v8[0] = 0LL;
        *a2 = v7;
      }
      else
      {
        v4 = -2147024882;
        sub_1800D1940(
          (int)retaddr,
          1761,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
          -2147024882);
      }
      sub_1800AEBD0(v8);
      return v4;
    }
    else
    {
      sub_1800D1940(
        (int)retaddr,
        1759,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        -2147467259);
      return 2147500037LL;
    }
  }
  return result;
}
