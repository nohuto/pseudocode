/*
 * XREFs of _ShellExecuteW@24 @ 0x69955350
 * Callers:
 *     ?PrepareDiscForBurnRunDllW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A2AAF0 (-PrepareDiscForBurnRunDllW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z.c)
 *     ?s_ResultTaskDialogCallback@CCheckDiskDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69A6C710 (-s_ResultTaskDialogCallback@CCheckDiskDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 *     _AdminInfoTaskDialogCallback@20 @ 0x69AD6C20 (_AdminInfoTaskDialogCallback@20.c)
 *     ?Invoke@COpenCmdPromptAsAdmin@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B5A420 (-Invoke@COpenCmdPromptAsAdmin@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z @ 0x69B94F31 (-MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SGXPBG@Z @ 0x69C21E2F (-OnNetShareArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?_OnAddRemovePrograms@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C235E0 (-_OnAddRemovePrograms@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23600 (-_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBind.c)
 *     ?_OnSystemProperties@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23870 (-_OnSystemProperties@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23890 (-_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindC.c)
 *     ?ControlPanelItem@CShellDispatch@@UAGJPAG@Z @ 0x69CC9AB0 (-ControlPanelItem@CShellDispatch@@UAGJPAG@Z.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HINSTANCE __stdcall ShellExecuteW(
        HWND hwnd,
        LPCWSTR lpOperation,
        LPCWSTR lpFile,
        LPCWSTR lpParameters,
        LPCWSTR lpDirectory,
        INT nShowCmd)
{
  ULONG v6; // esi
  SHELLEXECUTEINFOW pExecInfo; // [esp+8h] [ebp-40h] BYREF

  pExecInfo.hwnd = hwnd;
  pExecInfo.lpVerb = lpOperation;
  pExecInfo.lpDirectory = lpDirectory;
  pExecInfo.nShow = nShowCmd;
  pExecInfo.lpParameters = lpParameters;
  v6 = 5120;
  pExecInfo.cbSize = 60;
  pExecInfo.lpFile = lpFile;
  memset(&pExecInfo.hInstApp, 0, 0x1Cu);
  if ( !IsAppCompatModeEnabled(10) )
    v6 = 5376;
  pExecInfo.fMask = v6;
  ShellExecuteExW(&pExecInfo);
  return pExecInfo.hInstApp;
}
