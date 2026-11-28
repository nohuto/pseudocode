/*
 * XREFs of sub_1802128A0 @ 0x1802128A0
 * Callers:
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     sub_180295A9C @ 0x180295A9C (sub_180295A9C.c)
 *     sub_1804E8148 @ 0x1804E8148 (sub_1804E8148.c)
 * Callees:
 *     sub_1800D19C8 @ 0x1800D19C8 (sub_1800D19C8.c)
 */

__int64 __fastcall sub_1802128A0(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6, int a7, int a8)
{
  unsigned int v8; // ebx

  v8 = a8;
  if ( a8 > 0 )
    v8 = (unsigned __int16)a8 | 0x80070000;
  sub_1800D19C8(a1, a2, a3, 0, 0LL, a6, a7, v8, 0LL, 0);
  return v8;
}
