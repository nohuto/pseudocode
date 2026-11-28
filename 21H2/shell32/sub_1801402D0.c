/*
 * XREFs of sub_1801402D0 @ 0x1801402D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18013F660 @ 0x18013F660 (sub_18013F660.c)
 */

LPVOID __fastcall sub_1801402D0(LPVOID lpMem, char a2)
{
  sub_18013F660((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
