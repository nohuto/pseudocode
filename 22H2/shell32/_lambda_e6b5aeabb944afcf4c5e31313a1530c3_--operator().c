/*
 * XREFs of _lambda_e6b5aeabb944afcf4c5e31313a1530c3_::operator() @ 0x180121C98
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C2F0 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800A6420 (-InitializeDirectUI@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18010AC70 (-UnInitializeDirectUI@@YAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e6b5aeabb944afcf4c5e31313a1530c3_::operator()(HWND **a1)
{
  int v2; // eax
  char v3; // al
  __int64 v4; // rcx
  char v5; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = InitializeDirectUI();
  if ( v2 >= 0 )
  {
    v3 = ShouldAppsUseDarkMode(retaddr);
    FlushThemeHandles(-(__int64)(v3 != 0) - 3);
    v5 = ShouldAppsUseDarkMode(v4);
    SendMessageW(**a1, 0x31Au, -(__int64)(v5 != 0) - 3, 3LL);
    UnInitializeDirectUI();
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7064LL,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v2);
  }
  return 0LL;
}
