/*
 * XREFs of ?DrawBackground@CRunDlg@@AAEXPAUHWND__@@PAUHDC__@@@Z @ 0x69AA2E02
 * Callers:
 *     ?RunDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AA4250 (-RunDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRunDlg::DrawBackground(HTHEME *this, HWND hDlg, HDC hdc)
{
  HWND DlgItem; // eax
  HTHEME v5; // [esp-18h] [ebp-90h]
  tagRECT Rect; // [esp+Ch] [ebp-6Ch] BYREF
  DTBGOPTS pOptions; // [esp+1Ch] [ebp-5Ch] BYREF
  RECT v8; // [esp+34h] [ebp-44h] BYREF
  RECT pRect; // [esp+44h] [ebp-34h] BYREF
  tagRECT v10; // [esp+54h] [ebp-24h] BYREF
  tagRECT v11; // [esp+64h] [ebp-14h] BYREF

  if ( this[10] )
  {
    DlgItem = GetDlgItem(hDlg, 1);
    if ( DlgItem )
    {
      if ( GetWindowRect(DlgItem, &Rect) )
      {
        if ( GetClientRect(hDlg, &v11) )
        {
          v10.top = 0;
          v10.left = 0;
          v10.bottom = 9;
          v10.right = 20;
          MapDialogRect(hDlg, &v10);
          MapWindowPoints(0, hDlg, (LPPOINT)&Rect, 2u);
          pRect.top = Rect.top - v10.bottom;
          pRect.bottom = v11.bottom;
          pRect.left = v11.left;
          pRect.right = v11.right;
          DrawThemeBackground(this[10], hdc, 15, 0, &pRect, 0);
          v8.top = v11.top;
          v8.bottom = pRect.top;
          v8.right = v11.right;
          v8.left = v11.left;
          memset(&pOptions.rcClip, 0, sizeof(pOptions.rcClip));
          v5 = this[10];
          pOptions.dwSize = 24;
          pOptions.dwFlags = 4;
          DrawThemeBackgroundEx(v5, hdc, 4, 0, &v8, &pOptions);
        }
      }
    }
  }
}
