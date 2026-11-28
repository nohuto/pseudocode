/*
 * XREFs of sub_1804E5940 @ 0x1804E5940
 * Callers:
 *     sub_1804E85E0 @ 0x1804E85E0 (sub_1804E85E0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1804E5940(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[77];
  lpMem[77] = 0LL;
  if ( v4 )
    DeleteObject(v4);
  *lpMem = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
