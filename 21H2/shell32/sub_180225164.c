/*
 * XREFs of sub_180225164 @ 0x180225164
 * Callers:
 *     sub_180155370 @ 0x180155370 (sub_180155370.c)
 *     sub_180225C30 @ 0x180225C30 (sub_180225C30.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802250D8 @ 0x1802250D8 (sub_1802250D8.c)
 */

__int64 *__fastcall sub_180225164(__int64 *lpMem, char a2)
{
  sub_1802250D8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
