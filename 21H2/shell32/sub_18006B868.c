/*
 * XREFs of sub_18006B868 @ 0x18006B868
 * Callers:
 *     sub_1800E5394 @ 0x1800E5394 (sub_1800E5394.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

_QWORD *__fastcall sub_18006B868(_QWORD *a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  a1[1] = 0LL;
  *a1 = &off_1805ADA48;
  return a1;
}
