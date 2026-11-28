/*
 * XREFs of sub_18058B590 @ 0x18058B590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180589E34 @ 0x180589E34 (sub_180589E34.c)
 *     sub_18058AF1C @ 0x18058AF1C (sub_18058AF1C.c)
 */

__int64 __fastcall sub_18058B590(char *lpMem)
{
  unsigned int v2; // ebx

  v2 = sub_18058AF1C((__int64)lpMem);
  sub_180589E34(lpMem);
  return v2;
}
