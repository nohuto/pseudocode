/*
 * XREFs of ?_CalculateMetrics@CTransferConfirmation@@AAEHPAUHWND__@@@Z @ 0x69BD3A0D
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CTransferConfirmation::_CalculateMetrics(CTransferConfirmation *this, HWND hDlg)
{
  BOOL v3; // esi
  LPARAM v5; // [esp+0h] [ebp-20h]
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  Rect.right = 0;
  Rect.left = 6;
  Rect.top = 6;
  Rect.bottom = 10;
  v3 = MapDialogRect(hDlg, &Rect);
  *((_DWORD *)this + 23) = Rect.left;
  *((_DWORD *)this + 24) = Rect.top;
  *((_DWORD *)this + 25) = Rect.bottom;
  *((_DWORD *)this + 30) = SendMessageW(hDlg, 0x31u, 0LL, v5);
  return v3;
}
