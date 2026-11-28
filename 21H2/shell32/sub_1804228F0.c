/*
 * XREFs of sub_1804228F0 @ 0x1804228F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804227E0 @ 0x1804227E0 (sub_1804227E0.c)
 */

LPVOID __fastcall sub_1804228F0(LPVOID lpMem, char a2)
{
  sub_1804227E0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
