/*
 * XREFs of sub_18053B014 @ 0x18053B014
 * Callers:
 *     sub_18029B1BC @ 0x18029B1BC (sub_18029B1BC.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

_QWORD *__fastcall sub_18053B014(_QWORD *a1)
{
  SHELL32_PifMgr_CloseProperties((__int64)a1);
  a1[1] = 0LL;
  *a1 = off_1805F2F28;
  return a1;
}
