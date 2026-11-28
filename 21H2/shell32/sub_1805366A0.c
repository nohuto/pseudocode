/*
 * XREFs of sub_1805366A0 @ 0x1805366A0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     sub_180536F64 @ 0x180536F64 (sub_180536F64.c)
 */

__int64 __fastcall sub_1805366A0(__int64 a1, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax)
{
  __int64 v7; // rdx

  v7 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 32) = a4;
  sub_180536F64(a1, v7);
  return Shell_MergeMenus(a2, *(HMENU *)(a1 + 16), a3, a4, uIDAdjustMax, 6u) - *(_DWORD *)(a1 + 32);
}
