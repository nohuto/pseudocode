/*
 * XREFs of sub_1801FBAB8 @ 0x1801FBAB8
 * Callers:
 *     sub_1800D9CA8 @ 0x1800D9CA8 (sub_1800D9CA8.c)
 *     sub_1801F87D8 @ 0x1801F87D8 (sub_1801F87D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F3408 @ 0x1801F3408 (sub_1801F3408.c)
 *     sub_1801F5C98 @ 0x1801F5C98 (sub_1801F5C98.c)
 *     sub_1801FA9D8 @ 0x1801FA9D8 (sub_1801FA9D8.c)
 */

__int64 __fastcall sub_1801FBAB8(const WCHAR *a1, int a2, __int64 a3)
{
  int v3; // ebx
  int v4; // ebp
  BYTE *v6; // rsi
  int v8; // [rsp+20h] [rbp-48h] BYREF
  _WORD v9[20]; // [rsp+28h] [rbp-40h] BYREF

  v3 = 0;
  v4 = a3;
  v8 = 0;
  v6 = 0LL;
  if ( a2 )
  {
    v6 = (BYTE *)v9;
    if ( !(unsigned int)sub_1801F5C98((__int64)a1, v9, a3, &v8) )
      v6 = 0LL;
    v3 = v8;
  }
  sub_1801F3408((__int64)a1);
  return sub_1801FA9D8(a1, v6, v3, v4);
}
