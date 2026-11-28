/*
 * XREFs of sub_1802BFEE0 @ 0x1802BFEE0
 * Callers:
 *     sub_180157420 @ 0x180157420 (sub_180157420.c)
 *     sub_180157430 @ 0x180157430 (sub_180157430.c)
 *     sub_180157440 @ 0x180157440 (sub_180157440.c)
 *     sub_180157450 @ 0x180157450 (sub_180157450.c)
 *     sub_180157460 @ 0x180157460 (sub_180157460.c)
 *     sub_180157470 @ 0x180157470 (sub_180157470.c)
 *     sub_180157480 @ 0x180157480 (sub_180157480.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802BFCC4 @ 0x1802BFCC4 (sub_1802BFCC4.c)
 */

__int64 __fastcall sub_1802BFEE0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  __int64 v8; // r8
  unsigned int v10; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0x80uLL);
  if ( v7 )
  {
    v10 = 0;
    sub_1802BFCC4(v6, &v10, (__int64)v7);
    *a2 = 8;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
