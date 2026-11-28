/*
 * XREFs of sub_18006D780 @ 0x18006D780
 * Callers:
 *     sub_18006D6F0 @ 0x18006D6F0 (sub_18006D6F0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18006D780(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &off_1805B5A20;
  result = a1;
  *(_DWORD *)(a1 + 8) = 1;
  return result;
}
