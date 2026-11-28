/*
 * XREFs of sub_180534BB4 @ 0x180534BB4
 * Callers:
 *     sub_1805371A8 @ 0x1805371A8 (sub_1805371A8.c)
 * Callees:
 *     sub_1803E4100 @ 0x1803E4100 (sub_1803E4100.c)
 */

__int64 __fastcall sub_180534BB4(__int64 a1, __int64 a2)
{
  sub_1803E4100(a1, a2);
  *(_DWORD *)(a1 + 168) = 1024;
  *(_QWORD *)a1 = &off_1805F2C58;
  *(_QWORD *)(a1 + 8) = off_1805E4E08;
  *(_QWORD *)(a1 + 16) = off_1805E4DE8;
  *(_QWORD *)(a1 + 24) = off_1805E4D08;
  *(_QWORD *)(a1 + 32) = off_1805E4CD0;
  *(_QWORD *)(a1 + 40) = off_1805E4D50;
  *(_QWORD *)(a1 + 48) = off_1805E4D30;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return a1;
}
