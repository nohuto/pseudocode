/*
 * XREFs of sub_1801060A8 @ 0x1801060A8
 * Callers:
 *     sub_180105FC0 @ 0x180105FC0 (sub_180105FC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801060A8(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)a1 = off_1805C3FD0;
  *(_QWORD *)(a1 + 8) = off_1805C3FA0;
  *(_QWORD *)(a1 + 16) = off_1805C3F78;
  *(_QWORD *)(a1 + 24) = off_1805C3F58;
  *(_QWORD *)(a1 + 32) = off_1805C3F30;
  *(_QWORD *)(a1 + 40) = off_1805C3F00;
  *(_QWORD *)(a1 + 48) = off_1805C3EE0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_QWORD *)(a1 + 648) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 636) = 3;
  return result;
}
