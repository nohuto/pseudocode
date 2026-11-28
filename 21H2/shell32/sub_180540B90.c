/*
 * XREFs of sub_180540B90 @ 0x180540B90
 * Callers:
 *     sub_180540BB8 @ 0x180540BB8 (sub_180540BB8.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_180540B90(__int64 a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  return a1;
}
