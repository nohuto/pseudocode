/*
 * XREFs of sub_18050FF30 @ 0x18050FF30
 * Callers:
 *     sub_1800B7B3C @ 0x1800B7B3C (sub_1800B7B3C.c)
 *     sub_1805107DC @ 0x1805107DC (sub_1805107DC.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18050FDFC @ 0x18050FDFC (sub_18050FDFC.c)
 */

LPVOID __fastcall sub_18050FF30(LPVOID lpMem, char a2)
{
  sub_18050FDFC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
