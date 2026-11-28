/*
 * XREFs of sub_18033F410 @ 0x18033F410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18033F410(__int64 *lpMem, char a2)
{
  HMENU v4; // rcx

  v4 = (HMENU)lpMem[7];
  lpMem[7] = 0LL;
  if ( v4 )
    DestroyMenu(v4);
  sub_1800056F0(lpMem + 6);
  sub_1800056F0(lpMem + 5);
  *lpMem = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
