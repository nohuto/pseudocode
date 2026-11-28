/*
 * XREFs of sub_180551FB0 @ 0x180551FB0
 * Callers:
 *     sub_180552200 @ 0x180552200 (sub_180552200.c)
 *     sub_180552E60 @ 0x180552E60 (sub_180552E60.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_180551FB0(__int64 a1, __int64 a2)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = &off_1805CF8B0;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 72));
  return a1;
}
