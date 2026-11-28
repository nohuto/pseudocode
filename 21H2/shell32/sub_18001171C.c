/*
 * XREFs of sub_18001171C @ 0x18001171C
 * Callers:
 *     sub_180011688 @ 0x180011688 (sub_180011688.c)
 *     sub_1802C9D00 @ 0x1802C9D00 (sub_1802C9D00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001171C(__int64 a1)
{
  *(_DWORD *)(a1 + 48) = 1;
  *(_QWORD *)a1 = off_1805AEFF0;
  *(_QWORD *)(a1 + 8) = off_1805AEFA8;
  *(_QWORD *)(a1 + 16) = off_1805AEF50;
  *(_QWORD *)(a1 + 24) = off_1805AEF30;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  return a1;
}
