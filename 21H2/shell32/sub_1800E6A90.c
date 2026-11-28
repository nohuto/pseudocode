/*
 * XREFs of sub_1800E6A90 @ 0x1800E6A90
 * Callers:
 *     sub_1800E67D0 @ 0x1800E67D0 (sub_1800E67D0.c)
 *     sub_180156680 @ 0x180156680 (sub_180156680.c)
 * Callees:
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800E6A90(LPVOID lpMem, char a2)
{
  sub_1800E6ACC();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
