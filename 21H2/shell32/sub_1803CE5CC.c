/*
 * XREFs of sub_1803CE5CC @ 0x1803CE5CC
 * Callers:
 *     sub_1803CE7D8 @ 0x1803CE7D8 (sub_1803CE7D8.c)
 * Callees:
 *     sub_1800BAFC8 @ 0x1800BAFC8 (sub_1800BAFC8.c)
 */

__int64 __fastcall sub_1803CE5CC(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = off_1805E3D08;
  sub_1800BAFC8((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 80) = a2;
  *(_QWORD *)(a1 + 16) = off_1805E3C38;
  *(_QWORD *)(a1 + 24) = off_1805E3C08;
  *(_QWORD *)(a1 + 32) = off_1805E3AE8;
  *(_QWORD *)(a1 + 40) = off_1805E3A60;
  *(_QWORD *)(a1 + 48) = off_1805E3BE0;
  *(_QWORD *)(a1 + 56) = off_1805E3B88;
  *(_QWORD *)(a1 + 64) = off_1805E3A30;
  *(_QWORD *)(a1 + 120) = off_1805E3A10;
  _InterlockedIncrement(&dword_180703218);
  return a1;
}
