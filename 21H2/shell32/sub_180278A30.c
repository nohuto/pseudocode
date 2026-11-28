/*
 * XREFs of sub_180278A30 @ 0x180278A30
 * Callers:
 *     sub_1800C7810 @ 0x1800C7810 (sub_1800C7810.c)
 *     sub_1800C7A58 @ 0x1800C7A58 (sub_1800C7A58.c)
 *     sub_180278D94 @ 0x180278D94 (sub_180278D94.c)
 *     sub_18027A110 @ 0x18027A110 (sub_18027A110.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall sub_180278A30(HLOCAL *lpMem)
{
  LocalFree(lpMem[1]);
  LocalFree(lpMem[2]);
  *((_DWORD *)lpMem + 7) &= ~0x80000000;
  sub_18011498C(lpMem);
  return lpMem;
}
