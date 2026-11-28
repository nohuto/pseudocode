/*
 * XREFs of sub_18024D6B0 @ 0x18024D6B0
 * Callers:
 *     sub_18012306C @ 0x18012306C (sub_18012306C.c)
 *     sub_1802004B8 @ 0x1802004B8 (sub_1802004B8.c)
 *     sub_18024AD94 @ 0x18024AD94 (sub_18024AD94.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180247438 @ 0x180247438 (sub_180247438.c)
 */

__int64 __fastcall sub_18024D6B0(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  int v4; // ebx
  int v5; // edx
  const WCHAR *v7; // [rsp+20h] [rbp-28h] BYREF
  const WCHAR *v8; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a2;
  v8 = a3;
  v4 = sub_180247438(a1, &v7);
  if ( v4 < 0 )
  {
    v5 = 40;
LABEL_3:
    sub_1800D1940(
      (int)retaddr,
      v5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v4);
    return (unsigned int)v4;
  }
  v4 = sub_180247438(a1 + 8, &v8);
  if ( v4 < 0 )
  {
    v5 = 41;
    goto LABEL_3;
  }
  return 0LL;
}
