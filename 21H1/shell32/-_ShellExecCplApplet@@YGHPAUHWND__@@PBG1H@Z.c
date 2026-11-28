/*
 * XREFs of ?_ShellExecCplApplet@@YGHPAUHWND__@@PBG1H@Z @ 0x69A7F77B
 * Callers:
 *     ?_HandleUnmarkedLegacyCPL@@YGHPAUHWND__@@PBUCPLEXECINFO@@PBGHPAH@Z @ 0x69A7F36D (-_HandleUnmarkedLegacyCPL@@YGHPAUHWND__@@PBUCPLEXECINFO@@PBGHPAH@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YGHPAUHWND__@@PAUCPLEXECINFO@@HPAH@Z @ 0x69A7F87E (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YGHPAUHWND__@@PAUCPLEXECINFO@@HPAH@Z.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __userpurge _ShellExecCplApplet@<eax>(
        const WCHAR *a1@<edx>,
        HWND a2@<ecx>,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6)
{
  size_t v9; // [esp-4h] [ebp-50h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-40h] BYREF

  SetForegroundWindow(a2);
  LODWORD(v9) = 60;
  memset(&pExecInfo, 0, v9);
  pExecInfo.nShow = (int)a4;
  pExecInfo.cbSize = 60;
  pExecInfo.hwnd = a2;
  pExecInfo.lpFile = a1;
  pExecInfo.fMask = 0x4000000;
  pExecInfo.lpParameters = a3;
  return ShellExecuteExW(&pExecInfo);
}
