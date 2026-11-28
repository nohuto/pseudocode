/*
 * XREFs of sub_18031DD88 @ 0x18031DD88
 * Callers:
 *     sub_1800BB200 @ 0x1800BB200 (sub_1800BB200.c)
 *     sub_180158700 @ 0x180158700 (sub_180158700.c)
 * Callees:
 *     sub_1800BB098 @ 0x1800BB098 (sub_1800BB098.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_18031DD88(_QWORD *lpMem, char a2)
{
  sub_1800BB098(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
