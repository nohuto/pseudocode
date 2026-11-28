/*
 * XREFs of _SetAppStartingCursor@8 @ 0x69905D00
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___::_ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___ @ 0x69983C62 (wil--details--ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___--_ScopeExitFn__lambda_3d1f.c)
 *     ?MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z @ 0x69B94F31 (-MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SendNotify@16 @ 0x69CEE7FC (_SendNotify@16.c)
 */

void __fastcall SetAppStartingCursor(uintptr_t StackCookie)
{
  HWND v3; // esi
  HWND Parent; // eax
  DWORD dwProcessId; // [esp+4h] [ebp-8h] BYREF

  v3 = (HWND)StackCookie;
  if ( (_DWORD)StackCookie && IsWindow((HWND)StackCookie) )
  {
    while ( 1 )
    {
      Parent = GetParent(v3);
      if ( !Parent )
      {
        Parent = GetWindow(v3, 4u);
        if ( !Parent )
          break;
      }
      v3 = Parent;
    }
    GetWindowThreadProcessId(v3, &dwProcessId);
    if ( GetCurrentProcessId() == dwProcessId )
      SendNotify(v3, 0, (HIDWORD(StackCookie) != 0) - 10, 0);
  }
}
