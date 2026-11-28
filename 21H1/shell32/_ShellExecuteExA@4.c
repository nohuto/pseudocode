/*
 * XREFs of _ShellExecuteExA@4 @ 0x69A39A50
 * Callers:
 *     _ShellExecuteA@24 @ 0x69A399E0 (_ShellExecuteA@24.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Thunk@CSEIThunkW@@QAEHPBU_SHELLEXECUTEINFOA@@@Z @ 0x69A38DB5 (-Thunk@CSEIThunkW@@QAEHPBU_SHELLEXECUTEINFOA@@@Z.c)
 */

BOOL __stdcall ShellExecuteExA(SHELLEXECUTEINFOA *pExecInfo)
{
  int v2; // edi
  size_t v3; // [esp-4h] [ebp-68h]
  SHELLEXECUTEINFOW v4; // [esp+10h] [ebp-54h] BYREF
  HLOCAL hMem; // [esp+4Ch] [ebp-18h]
  HLOCAL v6; // [esp+50h] [ebp-14h]
  int v7; // [esp+60h] [ebp-4h]

  if ( pExecInfo->cbSize == 60 )
  {
    LODWORD(v3) = 60;
    hMem = 0;
    v6 = 0;
    memset(&v4, 0, v3);
    v2 = CSEIThunkW::Thunk((CSEIThunkW *)&v4, pExecInfo);
    if ( v2 )
    {
      v2 = ShellExecuteExW(&v4);
      pExecInfo->hInstApp = v4.hInstApp;
      pExecInfo->hProcess = v4.hProcess;
    }
    else
    {
      pExecInfo->hInstApp = (HINSTANCE)8;
      SetLastError(0xEu);
    }
    v7 = 0;
    LocalFree(hMem);
    LocalFree(v6);
    return v2;
  }
  else
  {
    pExecInfo->hInstApp = (HINSTANCE)5;
    SetLastError(5u);
    return 0;
  }
}
