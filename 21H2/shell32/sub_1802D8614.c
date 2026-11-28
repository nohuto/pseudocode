/*
 * XREFs of sub_1802D8614 @ 0x1802D8614
 * Callers:
 *     sub_18003F9A0 @ 0x18003F9A0 (sub_18003F9A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_1802D8614(char *lpMem)
{
  *(_QWORD *)lpMem = &off_1805B35B8;
  *((_QWORD *)lpMem + 1) = off_1805B3590;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 56));
  sub_18002BDEC((void **)lpMem + 6);
  sub_1800056F0((__int64 *)lpMem + 5);
  sub_18011498C(lpMem);
  return lpMem;
}
