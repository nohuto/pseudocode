/*
 * XREFs of sub_18049E904 @ 0x18049E904
 * Callers:
 *     sub_18049E8B0 @ 0x18049E8B0 (sub_18049E8B0.c)
 *     sub_18049E938 @ 0x18049E938 (sub_18049E938.c)
 * Callees:
 *     sub_18049EF8C @ 0x18049EF8C (sub_18049EF8C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049E904(_QWORD *a1)
{
  a1[4] = &off_1805EE560;
  *a1 = &off_1805CEA78;
  dword_1807026C0 -= 2;
  return sub_18049EF8C();
}
