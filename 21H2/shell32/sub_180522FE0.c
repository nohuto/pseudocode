/*
 * XREFs of sub_180522FE0 @ 0x180522FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180522F24 @ 0x180522F24 (sub_180522F24.c)
 */

LPVOID __fastcall sub_180522FE0(LPVOID lpMem, char a2)
{
  sub_180522F24((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
