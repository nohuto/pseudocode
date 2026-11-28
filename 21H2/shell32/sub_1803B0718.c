/*
 * XREFs of sub_1803B0718 @ 0x1803B0718
 * Callers:
 *     sub_18010C730 @ 0x18010C730 (sub_18010C730.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1803B0718(__int64 *lpMem)
{
  void *v2; // rcx

  *lpMem = (__int64)off_1805C6340;
  lpMem[1] = (__int64)off_1805C6318;
  lpMem[2] = (__int64)off_1805C62F8;
  lpMem[3] = (__int64)off_1805C62D8;
  lpMem[4] = (__int64)off_1805C62B0;
  v2 = (void *)lpMem[6];
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_1803B0E10, 0LL);
    lpMem[6] = 0LL;
  }
  sub_180035558(lpMem + 7);
  sub_18011498C(lpMem);
  return lpMem;
}
