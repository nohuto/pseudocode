/*
 * XREFs of sub_1801401E0 @ 0x1801401E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18013F50C @ 0x18013F50C (sub_18013F50C.c)
 */

LPVOID __fastcall sub_1801401E0(LPVOID lpMem, char a2)
{
  sub_18013F50C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
