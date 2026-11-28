/*
 * XREFs of sub_180596F3C @ 0x180596F3C
 * Callers:
 *     sub_180596ED8 @ 0x180596ED8 (sub_180596ED8.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_180596F3C(__int64 a1)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  result = a1;
  *(_DWORD *)(a1 + 12) = 1;
  return result;
}
