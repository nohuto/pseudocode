/*
 * XREFs of sub_1802ED564 @ 0x1802ED564
 * Callers:
 *     sub_180157D10 @ 0x180157D10 (sub_180157D10.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18047BF64 @ 0x18047BF64 (sub_18047BF64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802ED564(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805DB8B0;
  lpMem[1] = (__int64)off_1805DB8E8;
  sub_180034C18(lpMem + 11);
  sub_180034C18(lpMem + 10);
  sub_18047BF64(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
