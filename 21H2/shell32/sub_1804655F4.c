/*
 * XREFs of sub_1804655F4 @ 0x1804655F4
 * Callers:
 *     sub_180465240 @ 0x180465240 (sub_180465240.c)
 *     sub_180521AC4 @ 0x180521AC4 (sub_180521AC4.c)
 * Callees:
 *     sub_180464C44 @ 0x180464C44 (sub_180464C44.c)
 */

__int128 *__fastcall sub_1804655F4(int a1, __int64 a2)
{
  if ( a1 == 2 || a1 == 1 && sub_180464C44(a2) )
    return &xmmword_180677FB0;
  else
    return (__int128 *)&unk_180677F98;
}
