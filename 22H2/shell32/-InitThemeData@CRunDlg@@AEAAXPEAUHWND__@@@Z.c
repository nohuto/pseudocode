/*
 * XREFs of ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1801050C8
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180104360 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180104934 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CRunDlg::InitThemeData(CRunDlg *this, HWND a2)
{
  HTHEME v4; // rax
  COLORREF color; // [rsp+30h] [rbp-18h] BYREF

  if ( IsThemeActive() )
  {
    v4 = OpenThemeData(a2, L"TASKDIALOG");
    *((_QWORD *)this + 9) = v4;
    if ( v4 )
    {
      if ( GetThemeColor(v4, 1, 0, 3802, &color) >= 0 )
        *((_QWORD *)this + 10) = CreateSolidBrush(color);
    }
  }
}
