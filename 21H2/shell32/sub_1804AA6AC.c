/*
 * XREFs of sub_1804AA6AC @ 0x1804AA6AC
 * Callers:
 *     sub_18015DFF0 @ 0x18015DFF0 (sub_18015DFF0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804AA50C @ 0x1804AA50C (sub_1804AA50C.c)
 */

LPVOID __fastcall sub_1804AA6AC(LPVOID lpMem, char a2)
{
  sub_1804AA50C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
