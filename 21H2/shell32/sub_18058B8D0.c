/*
 * XREFs of sub_18058B8D0 @ 0x18058B8D0
 * Callers:
 *     sub_18058C540 @ 0x18058C540 (sub_18058C540.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18058B8D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &off_1805F6270;
  result = a1;
  *(_DWORD *)(a1 + 8) = 1;
  return result;
}
