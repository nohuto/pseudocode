/*
 * XREFs of sub_18052EB70 @ 0x18052EB70
 * Callers:
 *     sub_18052F9D0 @ 0x18052F9D0 (sub_18052F9D0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18052EB70(__int64 a1)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  *(_DWORD *)(a1 + 108) = 0;
  *(_QWORD *)a1 = off_1805F2B38;
  result = a1;
  *(_DWORD *)(a1 + 120) = 1;
  return result;
}
