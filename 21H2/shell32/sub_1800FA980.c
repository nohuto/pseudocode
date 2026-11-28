/*
 * XREFs of sub_1800FA980 @ 0x1800FA980
 * Callers:
 *     sub_18015B610 @ 0x18015B610 (sub_18015B610.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800FACF0 @ 0x1800FACF0 (sub_1800FACF0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1800FA980(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805C2838;
  lpMem[2] = (__int64)off_1805C2808;
  sub_1800FACF0(lpMem[4]);
  lpMem[2] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 3);
  *lpMem = (__int64)&off_1805C26F0;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
