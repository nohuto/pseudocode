/*
 * XREFs of sub_1805417F8 @ 0x1805417F8
 * Callers:
 *     sub_1805418D0 @ 0x1805418D0 (sub_1805418D0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_1805417F8(__int64 a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805F30B0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return a1;
}
