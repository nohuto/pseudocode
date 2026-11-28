/*
 * XREFs of sub_180381BE4 @ 0x180381BE4
 * Callers:
 *     sub_180385E28 @ 0x180385E28 (sub_180385E28.c)
 *     sub_180386B40 @ 0x180386B40 (sub_180386B40.c)
 *     sub_1803880C0 @ 0x1803880C0 (sub_1803880C0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180381BE4(LPVOID lpMem)
{
  sub_180048740((volatile __int64 *)lpMem + 1, 0LL);
  CoTaskMemFree(*((LPVOID *)lpMem + 2));
  sub_18011498C(lpMem);
  return lpMem;
}
