/*
 * XREFs of sub_18033CCFC @ 0x18033CCFC
 * Callers:
 *     sub_18033D180 @ 0x18033D180 (sub_18033D180.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18033D9AC @ 0x18033D9AC (sub_18033D9AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18033CCFC(__int64 *lpMem)
{
  HMODULE v2; // rcx

  *lpMem = (__int64)off_1805DF070;
  lpMem[1] = (__int64)off_1805DF048;
  lpMem[2] = (__int64)off_1805DF028;
  lpMem[3] = (__int64)off_1805DF000;
  sub_18033D9AC();
  v2 = (HMODULE)lpMem[14];
  if ( v2 )
    FreeLibrary(v2);
  sub_180034C18(lpMem + 11);
  sub_180034C40(lpMem + 13);
  sub_18011498C(lpMem);
  return lpMem;
}
