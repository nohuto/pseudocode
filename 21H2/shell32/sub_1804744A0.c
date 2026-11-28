/*
 * XREFs of sub_1804744A0 @ 0x1804744A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180474204 @ 0x180474204 (sub_180474204.c)
 */

LPVOID __fastcall sub_1804744A0(LPVOID lpMem, char a2)
{
  sub_180474204((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
