/*
 * XREFs of sub_180109A94 @ 0x180109A94
 * Callers:
 *     sub_180109A60 @ 0x180109A60 (sub_180109A60.c)
 *     sub_180158DE0 @ 0x180158DE0 (sub_180158DE0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_180109A94(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805C54E0;
  lpMem[1] = (__int64)off_1805C54B0;
  lpMem[3] = (__int64)off_1805C5490;
  sub_180035558(lpMem + 5);
  lpMem[1] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
