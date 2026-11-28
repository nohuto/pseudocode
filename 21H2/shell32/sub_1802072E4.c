/*
 * XREFs of sub_1802072E4 @ 0x1802072E4
 * Callers:
 *     sub_1802069D8 @ 0x1802069D8 (sub_1802069D8.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 *     sub_1805998E8 @ 0x1805998E8 (sub_1805998E8.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1802072E4(LPVOID lpMem)
{
  sub_180055200((__int64)lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
