/*
 * XREFs of ?SetDialogDescriptionText@CTransferConfirmation@@AAE?AUtagRECT@@PAUHWND__@@PAUtagSIZE@@K@Z @ 0x69BD3674
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YGJPAUHWND__@@PBGKPAUtagSIZE@@@Z @ 0x69BA7F5E (-GetDrawTextExtent@ConfirmationDlgUtils@@YGJPAUHWND__@@PBGKPAUtagSIZE@@@Z.c)
 */

struct tagRECT *__thiscall CTransferConfirmation::SetDialogDescriptionText(
        CTransferConfirmation *this,
        struct tagRECT *__return_ptr retstr,
        HWND hDlg,
        struct tagSIZE *a4,
        int nIDDlgItem)
{
  HWND DlgItem; // edi
  const WCHAR *v7; // edx
  const unsigned __int16 *v9; // [esp+0h] [ebp-14h]
  unsigned int v10; // [esp+4h] [ebp-10h]
  struct tagSIZE *v11; // [esp+8h] [ebp-Ch]
  HWND__ v12; // [esp+Ch] [ebp-8h] BYREF
  int cy; // [esp+10h] [ebp-4h]

  DlgItem = GetDlgItem(hDlg, nIDDlgItem);
  ShowWindow(DlgItem, 5);
  GetClientRect(DlgItem, retstr);
  v7 = (const WCHAR *)*((_DWORD *)this + 39);
  if ( v7 && *v7 )
  {
    v12.unused = retstr->right - retstr->left;
    cy = 0;
    ConfirmationDlgUtils::GetDrawTextExtent(v7, DlgItem, 0, &v12, v9, v10, v11);
    a4->cy += cy - retstr->bottom;
    SetWindowPos(DlgItem, 0, 0, 0, retstr->right - retstr->left, cy, 0x16u);
    SetWindowTextW(DlgItem, *((LPCWSTR *)this + 39));
  }
  MapWindowPoints(DlgItem, hDlg, (LPPOINT)retstr, 2u);
  return retstr;
}
