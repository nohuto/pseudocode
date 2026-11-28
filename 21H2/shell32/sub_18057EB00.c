/*
 * XREFs of sub_18057EB00 @ 0x18057EB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18057E74C @ 0x18057E74C (sub_18057E74C.c)
 */

LPVOID __fastcall sub_18057EB00(LPVOID lpMem, char a2)
{
  sub_18057E74C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
