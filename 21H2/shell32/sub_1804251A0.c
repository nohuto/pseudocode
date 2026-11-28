/*
 * XREFs of sub_1804251A0 @ 0x1804251A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180424F08 @ 0x180424F08 (sub_180424F08.c)
 */

LPVOID __fastcall sub_1804251A0(LPVOID lpMem, char a2)
{
  sub_180424F08((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
