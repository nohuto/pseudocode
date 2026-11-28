/*
 * XREFs of sub_1803FEDD0 @ 0x1803FEDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE314 @ 0x1803FE314 (sub_1803FE314.c)
 */

LPVOID __fastcall sub_1803FEDD0(LPVOID lpMem, char a2)
{
  sub_1803FE314((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
