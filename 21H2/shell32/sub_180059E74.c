/*
 * XREFs of sub_180059E74 @ 0x180059E74
 * Callers:
 *     sub_180059D68 @ 0x180059D68 (sub_180059D68.c)
 *     sub_18055FED0 @ 0x18055FED0 (sub_18055FED0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

_QWORD *__fastcall sub_180059E74(_QWORD *a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 1);
  a1[2] = 0LL;
  a1[3] = 0LL;
  *a1 = &off_1805CFD78;
  a1[1] = &off_1805CFD50;
  return a1;
}
