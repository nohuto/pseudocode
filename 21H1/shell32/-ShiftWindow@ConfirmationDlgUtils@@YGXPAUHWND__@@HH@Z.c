/*
 * XREFs of ?ShiftWindow@ConfirmationDlgUtils@@YGXPAUHWND__@@HH@Z @ 0x69BA8309
 * Callers:
 *     ?ShiftLeftCallBack@ConfirmationDlgUtils@@YGHPAUHWND__@@J@Z @ 0x69BA82F0 (-ShiftLeftCallBack@ConfirmationDlgUtils@@YGHPAUHWND__@@J@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge ConfirmationDlgUtils::ShiftWindow(
        int a1@<edx>,
        HWND a2@<ecx>,
        ConfirmationDlgUtils *this,
        HWND a4,
        int a5,
        int a6)
{
  HWND Parent; // eax
  HWND v9; // eax
  tagRECT Rect; // [esp+8h] [ebp-14h] BYREF

  GetWindowRect(a2, &Rect);
  Parent = GetParent(a2);
  if ( (GetWindowLongW(Parent, -20) & 0x400000) != 0 )
    Rect.left -= a1;
  else
    Rect.left += a1;
  Rect.top += (LONG)this;
  v9 = GetParent(a2);
  MapWindowPoints(0, v9, (LPPOINT)&Rect, 2u);
  SetWindowPos(a2, 0, Rect.left, Rect.top, 0, 0, 0x15u);
}
