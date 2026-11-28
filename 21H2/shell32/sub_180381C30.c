/*
 * XREFs of sub_180381C30 @ 0x180381C30
 * Callers:
 *     sub_180381CA0 @ 0x180381CA0 (sub_180381CA0.c)
 *     sub_180381E10 @ 0x180381E10 (sub_180381E10.c)
 *     sub_180386B20 @ 0x180386B20 (sub_180386B20.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18038842C @ 0x18038842C (sub_18038842C.c)
 */

LPVOID __fastcall sub_180381C30(LPVOID lpMem)
{
  sub_18038842C();
  sub_18011498C(lpMem);
  return lpMem;
}
