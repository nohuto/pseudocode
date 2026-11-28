/*
 * XREFs of sub_1801DEEE8 @ 0x1801DEEE8
 * Callers:
 *     sub_180122D84 @ 0x180122D84 (sub_180122D84.c)
 *     sub_1801E02BC @ 0x1801E02BC (sub_1801E02BC.c)
 *     sub_180220B24 @ 0x180220B24 (sub_180220B24.c)
 * Callees:
 *     sub_1800D19C8 @ 0x1800D19C8 (sub_1800D19C8.c)
 *     sub_1801DE118 @ 0x1801DE118 (sub_1801DE118.c)
 */

__int64 __fastcall sub_1801DEEE8(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  signed int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  int v14; // [rsp+20h] [rbp-38h]

  v10 = sub_1801DE118(a1, a2, a3, a4, v14, a6);
  v11 = v10;
  if ( v10 > 0 )
    v12 = (unsigned __int16)v10 | 0x80070000;
  else
    v12 = v10;
  sub_1800D19C8(a1, a2, a3, 0, 0LL, a6, a7, v12, 0LL, 0);
  return v11;
}
