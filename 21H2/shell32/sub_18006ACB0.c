/*
 * XREFs of sub_18006ACB0 @ 0x18006ACB0
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z @ 0x180012224 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18006ACB0(__int64 a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  SHELL32_PifMgr_CloseProperties(a1 + 16);
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = &off_1805AFCF8;
  *(_QWORD *)(a1 + 8) = &off_1805AFBB0;
  *(_QWORD *)(a1 + 16) = &off_1805AFB78;
  return a1;
}
