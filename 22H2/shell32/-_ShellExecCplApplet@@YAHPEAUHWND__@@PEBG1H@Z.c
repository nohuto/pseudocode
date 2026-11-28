/*
 * XREFs of ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z @ 0x18025E634
 * Callers:
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x18025E0A0 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z @ 0x18025E758 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180074070 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

BOOL __fastcall _ShellExecCplApplet(HWND a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-A8h] BYREF

  SetForegroundWindow(a1);
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.hwnd = a1;
  pExecInfo.lpFile = a2;
  pExecInfo.fMask = 0x4000000;
  pExecInfo.lpParameters = a3;
  pExecInfo.nShow = a4;
  return ShellExecuteExW(&pExecInfo);
}
