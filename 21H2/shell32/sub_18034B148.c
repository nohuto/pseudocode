/*
 * XREFs of sub_18034B148 @ 0x18034B148
 * Callers:
 *     sub_18034BCD0 @ 0x18034BCD0 (sub_18034BCD0.c)
 *     sub_18034C938 @ 0x18034C938 (sub_18034C938.c)
 *     sub_180435AE0 @ 0x180435AE0 (sub_180435AE0.c)
 *     sub_180582BA8 @ 0x180582BA8 (sub_180582BA8.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180582A24 @ 0x180582A24 (sub_180582A24.c)
 */

LPVOID __fastcall sub_18034B148(LPVOID lpMem)
{
  sub_180582A24();
  sub_18011498C(lpMem);
  return lpMem;
}
