/*
 * XREFs of sub_18006BE50 @ 0x18006BE50
 * Callers:
 *     sub_180009C50 @ 0x180009C50 (sub_180009C50.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

_QWORD *__fastcall sub_18006BE50(_QWORD *a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *a1 = &off_1805CFDD8;
  return a1;
}
