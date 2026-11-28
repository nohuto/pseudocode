/*
 * XREFs of _lambda_93393ff29ec983fffffc59a0866751eb_::operator() @ 0x69985ACF
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YGJXZ @ 0x698B09D7 (-InitializeDirectUI@@YGJXZ.c)
 *     ?UnInitializeDirectUI@@YGXXZ @ 0x698B4B1E (-UnInitializeDirectUI@@YGXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall lambda_93393ff29ec983fffffc59a0866751eb_::operator()(HWND **this)
{
  void *v2; // eax
  bool v3; // al
  bool v4; // al
  HWND v6; // [esp+0h] [ebp-24h]
  WPARAM v7; // [esp+0h] [ebp-24h]
  char *v8; // [esp+4h] [ebp-20h]
  LPARAM v9; // [esp+8h] [ebp-1Ch]

  v2 = (void *)InitializeDirectUI();
  if ( (int)v2 >= 0 )
  {
    v3 = ShouldAppsUseDarkMode(v6);
    FlushThemeHandles(-v3 - 3);
    v4 = ShouldAppsUseDarkMode((HWND)v8);
    HIDWORD(v7) = 3;
    LODWORD(v7) = -v4 - 3;
    SendMessageW(**this, 0x31Au, v7, v9);
    UnInitializeDirectUI();
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
      v2,
      (unsigned int)v6,
      v8,
      v9);
  }
  return 0;
}
