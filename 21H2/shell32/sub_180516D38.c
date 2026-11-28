/*
 * XREFs of sub_180516D38 @ 0x180516D38
 * Callers:
 *     sub_1805178B0 @ 0x1805178B0 (sub_1805178B0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1805172D4 @ 0x1805172D4 (sub_1805172D4.c)
 */

__int64 *__fastcall sub_180516D38(__int64 *lpMem)
{
  void *v2; // rcx

  if ( lpMem[6] )
    sub_1805172D4();
  sub_1800056F0(lpMem + 5);
  sub_1800056F0(lpMem + 4);
  sub_1800056F0(lpMem + 3);
  v2 = (void *)lpMem[2];
  lpMem[2] = 0LL;
  CoTaskMemFree(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
