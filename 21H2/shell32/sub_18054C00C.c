/*
 * XREFs of sub_18054C00C @ 0x18054C00C
 * Callers:
 *     sub_18015FBB0 @ 0x18015FBB0 (sub_18015FBB0.c)
 *     sub_18054D060 @ 0x18054D060 (sub_18054D060.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18054D090 @ 0x18054D090 (sub_18054D090.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18054C00C(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805F32D8;
  lpMem[1] = (__int64)off_1805F3128;
  lpMem[3] = (__int64)off_1805F3118;
  sub_18054D090(lpMem[9]);
  lpMem[3] = (__int64)&off_1805B8348;
  sub_180034C18(lpMem + 7);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
