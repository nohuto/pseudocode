/*
 * XREFs of sub_18053B044 @ 0x18053B044
 * Callers:
 *     sub_18029B1BC @ 0x18029B1BC (sub_18029B1BC.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

_QWORD *__fastcall sub_18053B044(_QWORD *a1)
{
  SHELL32_PifMgr_CloseProperties((__int64)a1);
  *a1 = off_1805F2E40;
  return a1;
}
