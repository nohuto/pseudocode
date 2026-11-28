/*
 * XREFs of sub_1802D9020 @ 0x1802D9020
 * Callers:
 *     <none>
 * Callees:
 *     SHLimitInputEdit @ 0x1802D9E00 (SHLimitInputEdit.c)
 */

__int64 __fastcall sub_1802D9020(HWND a1, __int64 a2)
{
  *(_DWORD *)a2 = SHLimitInputEdit(a1, *(IShellFolder **)(a2 + 8));
  return 0LL;
}
