/*
 * XREFs of sub_180350350 @ 0x180350350
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180350350(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805E02E0;
  sub_180034C40(lpMem + 5);
  sub_180034C18(lpMem + 6);
  *lpMem = (__int64)off_1805CBB58;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
