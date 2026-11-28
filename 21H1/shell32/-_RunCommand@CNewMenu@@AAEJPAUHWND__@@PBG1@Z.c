/*
 * XREFs of ?_RunCommand@CNewMenu@@AAEJPAUHWND__@@PBG1@Z @ 0x69C7C0C2
 * Callers:
 *     ?_TransferContents@CNewMenu@@AAEJPAUHWND__@@PBUNEWFILEINFO@@PAUIStream@@PAUIStorage@@PAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7C3C0 (-_TransferContents@CNewMenu@@AAEJPAUHWND__@@PBUNEWFILEINFO@@PAUIStream@@PAUIStorage@@PAU_ITEMIDL.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_ProcessArgs@CNewMenu@@AAAPAGPBGZZ @ 0x69C7C07C (-_ProcessArgs@CNewMenu@@AAAPAGPBGZZ.c)
 */

int __thiscall CNewMenu::_RunCommand(CNewMenu *this, HWND a2, const unsigned __int16 *a3, const unsigned __int16 *a4)
{
  int v5; // edi
  const WCHAR *ArgsW; // eax
  const WCHAR *v7; // esi
  PWSTR v8; // eax
  unsigned __int16 *v9; // eax
  WCHAR *v10; // esi
  HMONITOR v11; // eax
  size_t v13; // [esp-4h] [ebp-470h]
  unsigned int v14; // [esp+0h] [ebp-46Ch]
  const unsigned __int16 *v15; // [esp+4h] [ebp-468h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+14h] [ebp-458h] BYREF
  WCHAR v17[260]; // [esp+50h] [ebp-41Ch] BYREF
  WCHAR pszPath[262]; // [esp+258h] [ebp-214h] BYREF

  v5 = -2147024882;
  LODWORD(v13) = 60;
  memset(&pExecInfo, 0, v13);
  SHExpandEnvironmentStringsW(a4, pszPath, 260);
  StringCchCopyW(260, (char *)v17, pszPath, v14, v15);
  PathRemoveArgsW(pszPath);
  ArgsW = PathGetArgsW(v17);
  v7 = ArgsW;
  if ( ArgsW )
  {
    v8 = StrStrW(ArgsW, L"%2");
    if ( !v8 || v8[2] == 33 )
      v9 = CNewMenu::_ProcessArgs(this, v7, a3, a2);
    else
      v9 = CNewMenu::_ProcessArgs(this, v7, a2, a3);
    v10 = v9;
    if ( v9 )
    {
      v11 = MonitorFromPoint(*(POINT *)((char *)this + 44), 2u);
      if ( v11 )
      {
        pExecInfo.fMask |= 0x200000u;
        pExecInfo.hIcon = v11;
      }
      pExecInfo.hwnd = a2;
      pExecInfo.lpFile = pszPath;
      pExecInfo.lpParameters = v10;
      pExecInfo.nShow = 1;
      pExecInfo.cbSize = 60;
      v5 = ShellExecuteExW(&pExecInfo) ? 0 : -2147467259;
      LocalFree(v10);
    }
  }
  return v5;
}
