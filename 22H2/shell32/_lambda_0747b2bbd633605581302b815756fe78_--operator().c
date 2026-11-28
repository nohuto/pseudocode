/*
 * XREFs of _lambda_0747b2bbd633605581302b815756fe78_::operator() @ 0x18012BE74
 * Callers:
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800F1C9C (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x1800A74C4 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z.c)
 */

__int64 __fastcall lambda_0747b2bbd633605581302b815756fe78_::operator()(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(*(_QWORD *)a1 + 1393LL) )
  {
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1416LL),
           *(HWND *)(*(_QWORD *)a1 + 1288LL),
           1);
    if ( v2 < 0 )
    {
      v3 = 4057LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (__int64)"shell\\shell32\\autocomp.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1416LL),
           *(HWND *)(*(_QWORD *)a1 + 1296LL),
           1);
    if ( v2 < 0 )
    {
      v3 = 4058LL;
      goto LABEL_4;
    }
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1416LL),
           *(HWND *)(*(_QWORD *)a1 + 1304LL),
           1);
    if ( v2 < 0 )
    {
      v3 = 4059LL;
      goto LABEL_4;
    }
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1296LL), L"Explorer", 0LL);
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1304LL), L"Explorer", 0LL);
  }
  return 0LL;
}
