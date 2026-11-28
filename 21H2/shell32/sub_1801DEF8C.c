/*
 * XREFs of sub_1801DEF8C @ 0x1801DEF8C
 * Callers:
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 * Callees:
 *     sub_1800D19C8 @ 0x1800D19C8 (sub_1800D19C8.c)
 *     sub_1801DE118 @ 0x1801DE118 (sub_1801DE118.c)
 */

__int64 __fastcall sub_1801DEF8C(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6)
{
  signed int v9; // ebx
  int v11; // [rsp+20h] [rbp-38h]

  v9 = sub_1801DE118(a1, a2, a3, a4, v11, a6);
  if ( v9 > 0 )
    v9 = (unsigned __int16)v9 | 0x80070000;
  sub_1800D19C8(a1, a2, a3, 0, 0LL, a6, 1, v9, 0LL, 0);
  return (unsigned int)v9;
}
