/*
 * XREFs of SetAppStartingCursor @ 0x1800723F0
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180073B94 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800BF290 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___::_ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___ @ 0x1801FE030 (wil--details--ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___--_ScopeExitFn__lambda_d44c.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x1803BFC8C (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     SendNotify @ 0x18057CB20 (SendNotify.c)
 */

void __fastcall SetAppStartingCursor(HWND hWnd, int a2)
{
  HWND v3; // rbx
  HWND Parent; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( hWnd )
  {
    v3 = hWnd;
    if ( IsWindow(hWnd) )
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
        SendNotify(v3, 0LL, (unsigned int)(a2 != 0) - 10, 0LL);
    }
  }
}
