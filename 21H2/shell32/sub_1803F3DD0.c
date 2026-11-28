/*
 * XREFs of sub_1803F3DD0 @ 0x1803F3DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803F3CC0 @ 0x1803F3CC0 (sub_1803F3CC0.c)
 */

LPVOID __fastcall sub_1803F3DD0(LPVOID lpMem, char a2)
{
  sub_1803F3CC0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
