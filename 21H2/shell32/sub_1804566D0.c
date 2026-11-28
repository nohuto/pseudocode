/*
 * XREFs of sub_1804566D0 @ 0x1804566D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BEA54 @ 0x1800BEA54 (sub_1800BEA54.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1804566D0(LPVOID lpMem, char a2)
{
  sub_1800BEA54((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
