/*
 * XREFs of sub_18054DE54 @ 0x18054DE54
 * Callers:
 *     sub_18054DFA0 @ 0x18054DFA0 (sub_18054DFA0.c)
 *     sub_18054E9A0 @ 0x18054E9A0 (sub_18054E9A0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18054DE54(__int64 a1, __int64 a2)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = &off_1805CF878;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  return a1;
}
