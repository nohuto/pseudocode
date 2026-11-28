/*
 * XREFs of sub_180436230 @ 0x180436230
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180436080 @ 0x180436080 (sub_180436080.c)
 */

LPVOID __fastcall sub_180436230(LPVOID lpMem, char a2)
{
  sub_180436080((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
