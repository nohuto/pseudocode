/*
 * XREFs of sub_1800D9744 @ 0x1800D9744
 * Callers:
 *     sub_1800D8E04 @ 0x1800D8E04 (sub_1800D8E04.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_1800D9744(__int64 a1)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  *(_QWORD *)a1 = &off_1805AD4A0;
  *(_QWORD *)(a1 + 8) = &off_1805AD480;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  result = a1;
  *(_DWORD *)(a1 + 36) = 1;
  return result;
}
