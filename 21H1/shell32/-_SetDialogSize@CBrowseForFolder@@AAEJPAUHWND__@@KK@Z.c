/*
 * XREFs of ?_SetDialogSize@CBrowseForFolder@@AAEJPAUHWND__@@KK@Z @ 0x69ABE69B
 * Callers:
 *     ?_OnInitSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDD26 (-_OnInitSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 *     ?_OnLoadSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDDD2 (-_OnLoadSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CBrowseForFolder::_SetDialogSize(CBrowseForFolder *this, HWND hDlg, LONG a3, LONG a4)
{
  int v4; // edi
  int v5; // esi
  HWND DlgItem; // eax
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  Rect.left = 0;
  Rect.top = 0;
  Rect.right = a3;
  v4 = a3 - *((_DWORD *)this + 18);
  Rect.bottom = a4;
  v5 = a4 - *((_DWORD *)this + 19);
  DlgItem = GetDlgItem(hDlg, 14151);
  SetWindowPos(DlgItem, 0, v4, v5, 0, 0, 0x15u);
  AdjustWindowRect(&Rect, 0x80CC2284, 0);
  SetWindowPos(hDlg, 0, 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x16u);
  return 0;
}
