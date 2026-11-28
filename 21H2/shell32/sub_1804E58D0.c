/*
 * XREFs of sub_1804E58D0 @ 0x1804E58D0
 * Callers:
 *     sub_1804E85B0 @ 0x1804E85B0 (sub_1804E85B0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1804E58D0(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[5];
  lpMem[5] = 0LL;
  CoTaskMemFree(v4);
  sub_1800056F0(lpMem + 4);
  *lpMem = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
