/*
 * XREFs of sub_18054BD14 @ 0x18054BD14
 * Callers:
 *     sub_18054C3B0 @ 0x18054C3B0 (sub_18054C3B0.c)
 *     sub_18054D440 @ 0x18054D440 (sub_18054D440.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18054BD14(__int64 a1, __int64 a2)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *(_QWORD *)(a1 + 8) = &off_1805D5318;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = off_1805F32A0;
  *(_QWORD *)(a1 + 8) = off_1805F3330;
  *(_DWORD *)(a1 + 24) = 1;
  *(_DWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 32) = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  return a1;
}
