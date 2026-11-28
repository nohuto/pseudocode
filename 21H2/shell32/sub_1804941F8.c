/*
 * XREFs of sub_1804941F8 @ 0x1804941F8
 * Callers:
 *     sub_1804940EC @ 0x1804940EC (sub_1804940EC.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 *     sub_18049B60C @ 0x18049B60C (sub_18049B60C.c)
 *     sub_18049BB88 @ 0x18049BB88 (sub_18049BB88.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1804941F8(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
