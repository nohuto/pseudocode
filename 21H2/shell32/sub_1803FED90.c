/*
 * XREFs of sub_1803FED90 @ 0x1803FED90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE3A0 @ 0x1803FE3A0 (sub_1803FE3A0.c)
 */

LPVOID __fastcall sub_1803FED90(LPVOID lpMem, char a2)
{
  sub_1803FE3A0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
