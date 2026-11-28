/*
 * XREFs of sub_18004F520 @ 0x18004F520
 * Callers:
 *     sub_18004DCAC @ 0x18004DCAC (sub_18004DCAC.c)
 *     sub_180553C58 @ 0x180553C58 (sub_180553C58.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004F520(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 88) &= ~1u;
  *(_DWORD *)(a1 + 92) = -1;
  *(_QWORD *)a1 = off_1805B4880;
  *(_QWORD *)(a1 + 16) = off_1805B4820;
  *(_QWORD *)(a1 + 24) = off_1805B47E8;
  *(_QWORD *)(a1 + 32) = off_1805B47A8;
  *(_QWORD *)(a1 + 40) = off_1805B4780;
  *(_QWORD *)(a1 + 48) = off_1805B4760;
  *(_QWORD *)(a1 + 56) = off_1805B4740;
  result = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 64) = 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  return result;
}
