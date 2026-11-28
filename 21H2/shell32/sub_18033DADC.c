/*
 * XREFs of sub_18033DADC @ 0x18033DADC
 * Callers:
 *     sub_18033DBA0 @ 0x18033DBA0 (sub_18033DBA0.c)
 *     sub_18033E0E0 @ 0x18033E0E0 (sub_18033E0E0.c)
 * Callees:
 *     sub_1800BB194 @ 0x1800BB194 (sub_1800BB194.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_DWORD *__fastcall sub_18033DADC(_DWORD *lpMem)
{
  lpMem[2] = 1;
  *(_QWORD *)lpMem = off_1805DF3B8;
  _InterlockedDecrement(&dword_180703218);
  sub_1800BB194((__int64)(lpMem + 4));
  sub_18011498C(lpMem);
  return lpMem;
}
