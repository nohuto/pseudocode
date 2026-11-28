/*
 * XREFs of sub_1800F8740 @ 0x1800F8740
 * Callers:
 *     sub_1800F85E4 @ 0x1800F85E4 (sub_1800F85E4.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803DAD30 @ 0x1803DAD30 (sub_1803DAD30.c)
 */

__int64 __fastcall sub_1800F8740(__int64 a1, int a2, const WCHAR *a3, const WCHAR *a4, char a5, char a6)
{
  __int64 v7; // rbp
  unsigned int v9; // ebx
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  char v12; // [rsp+30h] [rbp-38h]
  char v13; // [rsp+31h] [rbp-37h]

  v12 = a5;
  v7 = a2;
  v13 = a6;
  v9 = 0;
  v11 = 0LL;
  if ( SHStrDupW(a3, (LPWSTR *)&v11 + 1) < 0
    || SHStrDupW(a4, (LPWSTR *)&v11) < 0
    || (unsigned int)sub_180043CB0(*(_QWORD *)(a1 + 8 * v7 + 184), 0x7FFFFFFF, &v11) == -1 )
  {
    sub_1803DAD30(&v11, 0LL);
    return 14;
  }
  return v9;
}
