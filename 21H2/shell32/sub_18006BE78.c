/*
 * XREFs of sub_18006BE78 @ 0x18006BE78
 * Callers:
 *     sub_1800088E0 @ 0x1800088E0 (sub_1800088E0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18006BE78(__int64 a1)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  *(_QWORD *)a1 = &off_1805F62A8;
  result = a1;
  *(_DWORD *)(a1 + 12) = 1;
  return result;
}
