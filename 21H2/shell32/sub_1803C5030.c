/*
 * XREFs of sub_1803C5030 @ 0x1803C5030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035468 @ 0x180035468 (sub_180035468.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1803C5030(LPVOID lpMem, char a2)
{
  sub_180035468((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
