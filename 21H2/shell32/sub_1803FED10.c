/*
 * XREFs of sub_1803FED10 @ 0x1803FED10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE33C @ 0x1803FE33C (sub_1803FE33C.c)
 */

LPVOID __fastcall sub_1803FED10(LPVOID lpMem, char a2)
{
  sub_1803FE33C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
