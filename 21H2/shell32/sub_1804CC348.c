/*
 * XREFs of sub_1804CC348 @ 0x1804CC348
 * Callers:
 *     sub_1804CC500 @ 0x1804CC500 (sub_1804CC500.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (**__fastcall sub_1804CC348(__int64 a1))(void)
{
  *(_QWORD *)a1 = off_1805F05B0;
  *(_QWORD *)(a1 + 16) = off_1805F05D8;
  *(_QWORD *)(a1 + 24) = off_1805F03C8;
  *(_QWORD *)(a1 + 32) = off_1805F0468;
  *(_QWORD *)(a1 + 40) = off_1805F0388;
  *(_QWORD *)(a1 + 48) = off_1805F03A8;
  *(_QWORD *)(a1 + 56) = off_1805F0360;
  *(_QWORD *)(a1 + 80) = off_1805F0368;
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  *(_QWORD *)(a1 + 56) = &off_1805C0B88;
  sub_180035558((__int64 *)(a1 + 72));
  return sub_180291538((_QWORD *)a1);
}
