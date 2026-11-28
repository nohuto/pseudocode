/*
 * XREFs of sub_180416A74 @ 0x180416A74
 * Callers:
 *     sub_18012FB48 @ 0x18012FB48 (sub_18012FB48.c)
 *     sub_18012FDE8 @ 0x18012FDE8 (sub_18012FDE8.c)
 *     sub_180416B00 @ 0x180416B00 (sub_180416B00.c)
 *     sub_180416B50 @ 0x180416B50 (sub_180416B50.c)
 *     sub_180417E90 @ 0x180417E90 (sub_180417E90.c)
 *     sub_180418904 @ 0x180418904 (sub_180418904.c)
 *     sub_180418950 @ 0x180418950 (sub_180418950.c)
 *     sub_18041C394 @ 0x18041C394 (sub_18041C394.c)
 *     sub_18041C3E0 @ 0x18041C3E0 (sub_18041C3E0.c)
 *     sub_18041CB38 @ 0x18041CB38 (sub_18041CB38.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 */

__int64 __fastcall sub_180416A74(__int64 a1)
{
  *(_QWORD *)a1 = off_1805E8178;
  *(_QWORD *)(a1 + 8) = off_1805E81D0;
  *(_QWORD *)(a1 + 16) = off_1805E81F8;
  *(_QWORD *)(a1 + 24) = off_1805E8220;
  sub_180048740((volatile __int64 *)(a1 + 88), 0LL);
  sub_180048740((volatile __int64 *)(a1 + 96), 0LL);
  sub_180035558((__int64 *)(a1 + 120));
  sub_180035558((__int64 *)(a1 + 104));
  sub_180034C40((__int64 *)(a1 + 112));
  return sub_18001757C((__int64 *)(a1 + 40));
}
