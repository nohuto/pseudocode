/*
 * XREFs of sub_1800B7B00 @ 0x1800B7B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B7B3C @ 0x1800B7B3C (sub_1800B7B3C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800B7B00(LPVOID lpMem, char a2)
{
  sub_1800B7B3C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
