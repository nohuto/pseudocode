/*
 * XREFs of sub_18057E558 @ 0x18057E558
 * Callers:
 *     sub_18057E45C @ 0x18057E45C (sub_18057E45C.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18057E558(__int64 a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  SHELL32_PifMgr_CloseProperties(a1 + 16);
  SHELL32_PifMgr_CloseProperties(a1 + 24);
  return a1;
}
