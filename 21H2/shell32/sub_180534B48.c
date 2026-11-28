/*
 * XREFs of sub_180534B48 @ 0x180534B48
 * Callers:
 *     sub_1804554EC @ 0x1804554EC (sub_1804554EC.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_180534B48(__int64 a1, __int64 a2, __int64 a3)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 836) = 0;
  *(_QWORD *)a1 = &off_1805CF828;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = a3;
  memset((void *)(a1 + 36), 0, 0x320uLL);
  return a1;
}
