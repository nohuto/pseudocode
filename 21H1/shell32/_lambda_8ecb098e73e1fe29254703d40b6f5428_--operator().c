/*
 * XREFs of _lambda_8ecb098e73e1fe29254703d40b6f5428_::operator() @ 0x699970D9
 * Callers:
 *     ?_OnListViewCreate@CAutoComplete@@IAEXXZ @ 0x698C0552 (-_OnListViewCreate@CAutoComplete@@IAEXXZ.c)
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z @ 0x698B1112 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_8ecb098e73e1fe29254703d40b6f5428_::operator()(int *this)
{
  int v2; // ecx
  void *v3; // edi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v2 = *this;
  if ( *(_BYTE *)(v2 + 1253) )
  {
    v3 = (void *)SetDarkModeForWindows::AllowDarkModeForWindow(
                   (SetDarkModeForWindows *)(v2 + 1272),
                   *(HTHEME *)(v2 + 1176),
                   1);
    if ( (int)v3 < 0
      || (v3 = (void *)SetDarkModeForWindows::AllowDarkModeForWindow(
                         (SetDarkModeForWindows *)(*this + 1272),
                         *(HTHEME *)(*this + 1180),
                         1),
          (int)v3 < 0)
      || (v3 = (void *)SetDarkModeForWindows::AllowDarkModeForWindow(
                         (SetDarkModeForWindows *)(*this + 1272),
                         *(HTHEME *)(*this + 1184),
                         1),
          (int)v3 < 0) )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\autocomp.cpp", v3, v5, v6, savedregs);
      return v3;
    }
    SetWindowTheme(*(HWND *)(*this + 1180), L"Explorer", 0);
    SetWindowTheme(*(HWND *)(*this + 1184), L"Explorer", 0);
  }
  return 0;
}
