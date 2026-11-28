/*
 * XREFs of _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0
 * Callers:
 *     _ShellExecCmdLine@24 @ 0x69AA1FD0 (_ShellExecCmdLine@24.c)
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 *     ?Invoke@CDrivesDefragmentCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69ADBAD0 (-Invoke@CDrivesDefragmentCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_DiskToolsCommand@@YGHPAUDRIVEPROPSHEETPAGE@@IJ@Z @ 0x69ADBE46 (-_DiskToolsCommand@@YGHPAUDRIVEPROPSHEETPAGE@@IJ@Z.c)
 *     ?InvokeCommand@CAutomationCM@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69B875B0 (-InvokeCommand@CAutomationCM@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?CallBack@CClientExtractIcon@@QAEJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BAC368 (-CallBack@CClientExtractIcon@@QAEJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17 (-ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_EvaluateUserCommandLine@@YGJPBG0PAPAG1@Z @ 0x69AA18A1 (-_EvaluateUserCommandLine@@YGJPBG0PAPAG1@Z.c)
 *     ?_QualifyWorkingDir@@YGHPBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PAGK@Z @ 0x69AA1954 (-_QualifyWorkingDir@@YGHPBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PAGK@Z.c)
 */

int __fastcall ShellExecCmdLineWithSite(
        HINSTANCE a1,
        HWND a2,
        WCHAR *pszUrl,
        unsigned __int16 *a4,
        int a5,
        int a6,
        char a7)
{
  unsigned __int16 *v7; // edi
  HRESULT v8; // eax
  int v9; // ecx
  int v10; // esi
  ULONG v11; // eax
  signed int LastError; // eax
  bool v13; // sf
  size_t v15; // [esp-4h] [ebp-278h]
  unsigned __int16 **v16; // [esp+4h] [ebp-270h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+18h] [ebp-25Ch] BYREF
  LPVOID pv; // [esp+54h] [ebp-220h] BYREF
  LPWSTR ppwsz; // [esp+58h] [ebp-21Ch] BYREF
  DWORD pcchOut; // [esp+5Ch] [ebp-218h] BYREF
  char v23[524]; // [esp+60h] [ebp-214h] BYREF

  pv = 0;
  v7 = a4;
  pcchOut = (DWORD)pszUrl;
  if ( a4 )
    v7 = *a4 != 0 ? a4 : 0;
  if ( UrlIsW(pszUrl, URLIS_URL) )
  {
    v8 = SHStrDupW(pszUrl, &ppwsz);
    goto LABEL_8;
  }
  v10 = SHEvaluateSystemCommandTemplateWithOptions(pszUrl, 0, &ppwsz, 0, (LPWSTR *)&pv);
  if ( v10 < 0 )
  {
    if ( (a7 & 0x20) == 0 )
      goto LABEL_9;
    v8 = _EvaluateUserCommandLine(v7, (WCHAR *)pcchOut, &ppwsz, (LPWSTR *)&pv, (unsigned __int16 **)HIDWORD(v15), v16);
LABEL_8:
    v10 = v8;
LABEL_9:
    if ( v10 < 0 )
      return v10;
  }
  if ( _QualifyWorkingDir((const WCHAR *)pcchOut, ppwsz, (int)v7, a7, v23, v9) )
    v7 = (unsigned __int16 *)v23;
  LODWORD(v15) = 56;
  v10 = 0;
  pExecInfo.cbSize = 60;
  memset(&pExecInfo.fMask, 0, v15);
  pExecInfo.hwnd = a2;
  pExecInfo.lpParameters = (LPCWSTR)pv;
  pExecInfo.nShow = a5;
  v11 = 768;
  pExecInfo.hInstApp = a1;
  pExecInfo.lpFile = ppwsz;
  pExecInfo.lpDirectory = v7;
  pExecInfo.fMask = 768;
  if ( (a7 & 2) != 0 )
  {
    v11 = 1792;
    pExecInfo.fMask = 1792;
  }
  if ( (a7 & 4) != 0 )
  {
    v11 |= 0x20000u;
    pExecInfo.fMask = v11;
  }
  if ( (a7 & 8) != 0 )
  {
    v11 |= 0x4000000u;
    pExecInfo.fMask = v11;
  }
  if ( (a7 & 0x10) != 0 )
  {
    v11 |= 0xCu;
    pExecInfo.fMask = v11;
  }
  if ( a1 )
    pExecInfo.fMask = v11 | 0x8000000;
  if ( (a7 & 0x40) != 0 && AssocQueryStringW(0, ASSOCSTR_COMMAND, ppwsz, L"runas", 0, &pcchOut) >= 0 && pcchOut )
    pExecInfo.lpVerb = L"runas";
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    v10 = LastError;
    v13 = LastError < 0;
    if ( LastError > 0 )
    {
      v10 = (unsigned __int16)LastError | 0x80070000;
      v13 = 1;
    }
    if ( !v13 )
      v10 = -2147467259;
  }
  CoTaskMemFree(ppwsz);
  CoTaskMemFree(pv);
  return v10;
}
