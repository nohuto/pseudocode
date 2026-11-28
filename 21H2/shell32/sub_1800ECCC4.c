/*
 * XREFs of sub_1800ECCC4 @ 0x1800ECCC4
 * Callers:
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_1800EC770 @ 0x1800EC770 (sub_1800EC770.c)
 *     sub_1800FB3B0 @ 0x1800FB3B0 (sub_1800FB3B0.c)
 *     sub_1803ABEDC @ 0x1803ABEDC (sub_1803ABEDC.c)
 *     sub_1803ACDC0 @ 0x1803ACDC0 (sub_1803ACDC0.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void **__fastcall sub_1800ECCC4(void **lpMem)
{
  void *v2; // rcx

  v2 = *lpMem;
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18010DA30, 0LL);
    *lpMem = 0LL;
  }
  sub_18011498C(lpMem);
  return lpMem;
}
