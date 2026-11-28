/*
 * XREFs of sub_1802A4810 @ 0x1802A4810
 * Callers:
 *     sub_1802A4A0C @ 0x1802A4A0C (sub_1802A4A0C.c)
 *     sub_1802A4AD0 @ 0x1802A4AD0 (sub_1802A4AD0.c)
 *     sub_1802A5EF0 @ 0x1802A5EF0 (sub_1802A5EF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A4810(__int64 a1)
{
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = off_1805D9DE0;
  *(_QWORD *)(a1 + 8) = off_1805D9D08;
  *(_QWORD *)(a1 + 16) = off_1805D9E18;
  *(_DWORD *)(a1 + 28) = 6;
  *(_DWORD *)(a1 + 48) = 0;
  *(_OWORD *)(a1 + 32) = xmmword_1806379F0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1805D9D50;
  *(_QWORD *)(a1 + 8) = off_1805D9D08;
  *(_QWORD *)(a1 + 16) = off_1805D9D88;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  return a1;
}
