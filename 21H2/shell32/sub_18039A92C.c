/*
 * XREFs of sub_18039A92C @ 0x18039A92C
 * Callers:
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18039A92C(__int64 a1)
{
  HWND DlgItem; // rax
  HWND v3; // rax
  HWND v4; // rax
  HWND v5; // rax
  HWND v6; // rax
  HWND v7; // rax

  CheckDlgButton(*(HWND *)(a1 + 16), 13171, 0);
  DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 13172);
  ShowWindow(DlgItem, 0);
  v3 = GetDlgItem(*(HWND *)(a1 + 16), 13170);
  ShowWindow(v3, 0);
  v4 = GetDlgItem(*(HWND *)(a1 + 16), 13171);
  ShowWindow(v4, 0);
  v5 = GetDlgItem(*(HWND *)(a1 + 16), 13172);
  DestroyWindow(v5);
  v6 = GetDlgItem(*(HWND *)(a1 + 16), 13170);
  DestroyWindow(v6);
  v7 = GetDlgItem(*(HWND *)(a1 + 16), 13171);
  return DestroyWindow(v7);
}
