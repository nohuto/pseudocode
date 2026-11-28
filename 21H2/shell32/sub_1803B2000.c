/*
 * XREFs of sub_1803B2000 @ 0x1803B2000
 * Callers:
 *     sub_1803BA0B0 @ 0x1803BA0B0 (sub_1803BA0B0.c)
 *     sub_1803BB550 @ 0x1803BB550 (sub_1803BB550.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1803B2000(LPVOID lpMem)
{
  sub_180035558((__int64 *)lpMem + 2);
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  sub_18011498C(lpMem);
  return lpMem;
}
