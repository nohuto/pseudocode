/*
 * XREFs of sub_1804B1EB0 @ 0x1804B1EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804B1ABC @ 0x1804B1ABC (sub_1804B1ABC.c)
 */

LPVOID __fastcall sub_1804B1EB0(LPVOID lpMem, char a2)
{
  sub_1804B1ABC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
