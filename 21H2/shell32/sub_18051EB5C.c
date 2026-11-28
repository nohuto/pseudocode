/*
 * XREFs of sub_18051EB5C @ 0x18051EB5C
 * Callers:
 *     sub_18015F780 @ 0x18015F780 (sub_18015F780.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18047BF64 @ 0x18047BF64 (sub_18047BF64.c)
 */

__int64 *__fastcall sub_18051EB5C(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805F2350;
  lpMem[1] = (__int64)off_1805F2320;
  sub_180034C18(lpMem + 10);
  sub_180034C18(lpMem + 11);
  sub_18047BF64((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
