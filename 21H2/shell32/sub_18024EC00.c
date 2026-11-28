/*
 * XREFs of sub_18024EC00 @ 0x18024EC00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8080 @ 0x1800B8080 (sub_1800B8080.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18024EC00(LPVOID lpMem, char a2)
{
  sub_1800B8080((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
