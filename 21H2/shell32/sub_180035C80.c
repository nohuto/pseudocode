/*
 * XREFs of sub_180035C80 @ 0x180035C80
 * Callers:
 *     sub_180035B64 @ 0x180035B64 (sub_180035B64.c)
 *     sub_1800369A8 @ 0x1800369A8 (sub_1800369A8.c)
 *     sub_1800C57D4 @ 0x1800C57D4 (sub_1800C57D4.c)
 * Callees:
 *     sub_180037828 @ 0x180037828 (sub_180037828.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800C4984 @ 0x1800C4984 (sub_1800C4984.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID *__fastcall sub_180035C80(LPVOID *lpMem)
{
  sub_180037828();
  sub_1800C4984(lpMem + 1);
  if ( *lpMem )
  {
    sub_180049370(*lpMem);
    *lpMem = 0LL;
    sub_180054C10(0LL);
    *lpMem = 0LL;
  }
  sub_18011498C(lpMem);
  return lpMem;
}
