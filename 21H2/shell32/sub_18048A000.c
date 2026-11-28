/*
 * XREFs of sub_18048A000 @ 0x18048A000
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180489810 @ 0x180489810 (sub_180489810.c)
 */

LPVOID __fastcall sub_18048A000(LPVOID lpMem, char a2)
{
  sub_180489810((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
