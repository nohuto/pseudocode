/*
 * XREFs of sub_180494030 @ 0x180494030
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 * Callees:
 *     sub_1804962AC @ 0x1804962AC (sub_1804962AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180494030(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  sub_1804962AC(a1);
  return a1;
}
