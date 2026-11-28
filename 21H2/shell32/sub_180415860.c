/*
 * XREFs of sub_180415860 @ 0x180415860
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804157B0 @ 0x1804157B0 (sub_1804157B0.c)
 */

LPVOID __fastcall sub_180415860(LPVOID lpMem, char a2)
{
  sub_1804157B0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
