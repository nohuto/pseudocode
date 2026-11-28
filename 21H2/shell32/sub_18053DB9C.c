/*
 * XREFs of sub_18053DB9C @ 0x18053DB9C
 * Callers:
 *     sub_18053DAE4 @ 0x18053DAE4 (sub_18053DAE4.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

_QWORD *__fastcall sub_18053DB9C(_QWORD *a1)
{
  SHELL32_PifMgr_CloseProperties((__int64)a1);
  *a1 = off_1805D92B8;
  return a1;
}
