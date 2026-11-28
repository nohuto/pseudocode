/*
 * XREFs of sub_18001A1F0 @ 0x18001A1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A228 @ 0x18001A228 (sub_18001A228.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

LPVOID __fastcall sub_18001A1F0(LPVOID lpMem, char a2)
{
  sub_18001A228();
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
