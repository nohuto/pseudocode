/*
 * XREFs of sub_1802D6E44 @ 0x1802D6E44
 * Callers:
 *     sub_1802D6CF8 @ 0x1802D6CF8 (sub_1802D6CF8.c)
 * Callees:
 *     sub_1802D3F64 @ 0x1802D3F64 (sub_1802D3F64.c)
 */

BOOL __fastcall sub_1802D6E44(__int64 a1)
{
  BOOL v2; // esi
  HWND DlgItem; // rax
  HWND v4; // rax

  v2 = sub_1802D3F64(*(__int64 **)(a1 + 112));
  DlgItem = GetDlgItem(*(HWND *)(a1 + 128), 14428);
  ShowWindow(DlgItem, v2 ? 5 : 0);
  v4 = GetDlgItem(*(HWND *)(a1 + 128), 14428);
  return EnableWindow(v4, v2);
}
