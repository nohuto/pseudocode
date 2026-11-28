/*
 * XREFs of sub_180278A80 @ 0x180278A80
 * Callers:
 *     sub_1800C75B4 @ 0x1800C75B4 (sub_1800C75B4.c)
 *     sub_18027ACC0 @ 0x18027ACC0 (sub_18027ACC0.c)
 * Callees:
 *     sub_1800C7C7C @ 0x1800C7C7C (sub_1800C7C7C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180278A80(LPVOID lpMem)
{
  sub_1800C7C7C((__int64)lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
