/*
 * XREFs of sub_18043FD50 @ 0x18043FD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18043FBBC @ 0x18043FBBC (sub_18043FBBC.c)
 */

LPVOID __fastcall sub_18043FD50(LPVOID lpMem, char a2)
{
  sub_18043FBBC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
