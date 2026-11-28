/*
 * XREFs of sub_1802530E4 @ 0x1802530E4
 * Callers:
 *     sub_180253F70 @ 0x180253F70 (sub_180253F70.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180251D78 @ 0x180251D78 (sub_180251D78.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802530E4(_QWORD *a1, const WCHAR *a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // r9
  int v6; // ebx
  void *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  pv = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = sub_180086AE0((__int64)a1, (__int64)a2, a2, v5, v9, (char **)&pv);
  if ( v6 < 0 )
  {
    v7 = pv;
  }
  else
  {
    v6 = sub_180251D78(a1, &pv, a3);
    v7 = pv;
    if ( v6 >= 0 )
      v7 = 0LL;
  }
  CoTaskMemFree(v7);
  return (unsigned int)v6;
}
