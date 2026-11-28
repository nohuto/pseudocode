/*
 * XREFs of sub_1804E8F44 @ 0x1804E8F44
 * Callers:
 *     sub_1804E6178 @ 0x1804E6178 (sub_1804E6178.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_18029DA80 @ 0x18029DA80 (sub_18029DA80.c)
 *     sub_1804E86E4 @ 0x1804E86E4 (sub_1804E86E4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E8F44(LPVOID *ppv, __int64 a2, _QWORD *a3)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  if ( !*((_BYTE *)ppv + 47) && !*((_BYTE *)ppv + 42) && !*((_BYTE *)ppv + 43) )
  {
    sub_1801DDB74((int)retaddr, 118, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h");
    __debugbreak();
  }
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  sub_180055200((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  v7 = sub_1804E86E4(ppv, 1LL, a2, &v10);
  if ( v7 >= 0 )
    sub_18029DA80(&v10);
  v8 = v10;
  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  *a3 = v8;
  sub_180055200((__int64)&v10);
  return (unsigned int)v7;
}
