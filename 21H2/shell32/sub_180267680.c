/*
 * XREFs of sub_180267680 @ 0x180267680
 * Callers:
 *     sub_180267E30 @ 0x180267E30 (sub_180267E30.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180267680(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805D7D28;
  *((_QWORD *)lpMem + 1) = off_1805D7D50;
  *((_QWORD *)lpMem + 2) = off_1805D7D78;
  sub_180048740((volatile __int64 *)lpMem + 6, 0LL);
  sub_180034C40((__int64 *)lpMem + 4);
  CoTaskMemFree(*((LPVOID *)lpMem + 5));
  sub_18011498C(lpMem);
  return lpMem;
}
