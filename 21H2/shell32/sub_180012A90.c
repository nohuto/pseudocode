/*
 * XREFs of sub_180012A90 @ 0x180012A90
 * Callers:
 *     sub_180012A00 @ 0x180012A00 (sub_180012A00.c)
 * Callees:
 *     sub_180038634 @ 0x180038634 (sub_180038634.c)
 */

__int64 __fastcall sub_180012A90(__int64 a1)
{
  sub_180038634(a1 + 32);
  *(_QWORD *)(a1 + 1104) = 0LL;
  *(_QWORD *)(a1 + 1112) = 0LL;
  *(_QWORD *)a1 = &off_1805AFF08;
  *(_QWORD *)(a1 + 8) = off_1805AFEE8;
  *(_QWORD *)(a1 + 16) = off_1805AFEB0;
  *(_QWORD *)(a1 + 24) = off_1805AFE80;
  *(_QWORD *)(a1 + 32) = off_1805AFE60;
  *(_QWORD *)(a1 + 40) = off_1805AFE18;
  *(_DWORD *)(a1 + 48) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 1120));
  return a1;
}
