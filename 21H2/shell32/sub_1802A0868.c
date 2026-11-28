/*
 * XREFs of sub_1802A0868 @ 0x1802A0868
 * Callers:
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     sub_1802A11A4 @ 0x1802A11A4 (sub_1802A11A4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1802A0868(__int64 *lpMem)
{
  sub_18001757C(lpMem + 1);
  sub_18011498C(lpMem);
  return lpMem;
}
