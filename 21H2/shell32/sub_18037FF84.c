/*
 * XREFs of sub_18037FF84 @ 0x18037FF84
 * Callers:
 *     sub_180381790 @ 0x180381790 (sub_180381790.c)
 * Callees:
 *     sub_1800EA4F4 @ 0x1800EA4F4 (sub_1800EA4F4.c)
 */

__int64 __fastcall sub_18037FF84(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int128 v7; // xmm0
  __int64 result; // rax

  sub_1800EA4F4((_QWORD *)a1, a2);
  v7 = *a4;
  *(_QWORD *)a1 = off_1805E2328;
  *(_QWORD *)(a1 + 16) = off_1805E2358;
  *(_QWORD *)(a1 + 24) = off_1805E22F8;
  result = a1;
  *(_QWORD *)(a1 + 40) = a3;
  *(_DWORD *)(a1 + 32) = 1;
  *(_OWORD *)(a1 + 48) = v7;
  return result;
}
