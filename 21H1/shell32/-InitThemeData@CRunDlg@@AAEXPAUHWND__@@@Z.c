/*
 * XREFs of ?InitThemeData@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA35C7
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32F2 (-InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 *     ?RunDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AA4250 (-RunDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRunDlg::InitThemeData(CRunDlg *this, HWND hwnd)
{
  HTHEME v3; // eax
  COLORREF pColor; // [esp+8h] [ebp-8h] BYREF

  if ( IsThemeActive() )
  {
    v3 = OpenThemeData(hwnd, L"TASKDIALOG");
    *((_DWORD *)this + 10) = v3;
    if ( v3 )
    {
      if ( GetThemeColor(v3, 1, 0, 3802, &pColor) >= 0 )
        *((_DWORD *)this + 11) = CreateSolidBrush(pColor);
    }
  }
}
