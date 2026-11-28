/*
 * XREFs of sub_180535120 @ 0x180535120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180534ED0 @ 0x180534ED0 (sub_180534ED0.c)
 */

LPVOID __fastcall sub_180535120(LPVOID lpMem, char a2)
{
  sub_180534ED0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
