/*
 * XREFs of sub_18024E784 @ 0x18024E784
 * Callers:
 *     sub_1802B416C @ 0x1802B416C (sub_1802B416C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024E1A4 @ 0x18024E1A4 (sub_18024E1A4.c)
 */

__int64 __fastcall sub_18024E784(__int64 a1, __int64 a2, char **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = PROPSYS_430(a1, &pv);
  v5 = v4;
  if ( v4 == -2147024664 )
  {
    return 0;
  }
  else if ( v4 >= 0 )
  {
    v5 = sub_18024E1A4((const WCHAR *)pv, a3);
    CoTaskMemFree(pv);
  }
  return v5;
}
