/*
 * XREFs of sub_1804BCAF4 @ 0x1804BCAF4
 * Callers:
 *     sub_1804BC8C0 @ 0x1804BC8C0 (sub_1804BC8C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BC160 @ 0x1804BC160 (sub_1804BC160.c)
 *     sub_1804BC6EC @ 0x1804BC6EC (sub_1804BC6EC.c)
 *     sub_1804BD1AC @ 0x1804BD1AC (sub_1804BD1AC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804BCAF4(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, WCHAR *a5)
{
  int v7; // ebx
  __int64 v8; // r8
  void *v9; // rcx
  _QWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  _FILETIME FileTime[2]; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h]
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-18h] BYREF

  *(_OWORD *)&FileTime[0].dwLowDateTime = 0LL;
  pv = 0LL;
  v11[0] = 2LL;
  v11[1] = a4;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, FileTime);
  v7 = sub_1804BC6EC((__int64)v11, a2);
  if ( v7 >= 0 )
  {
    v7 = sub_1804BC160(a1, a2, a5);
    if ( v7 >= 0 )
      v7 = sub_1804BD1AC(a1, a5, v8, v11);
  }
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
  return (unsigned int)v7;
}
