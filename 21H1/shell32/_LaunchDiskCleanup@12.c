/*
 * XREFs of _LaunchDiskCleanup@12 @ 0x69A7D274
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A30CDF (-_HDFullDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69ADBA70 (-Invoke@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280 (-_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AAEXXZ @ 0x69BD5DFD (-_OnLaunchDiskCleanup@CTransferConfirmation@@AAEXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathSeperateArgs@16 @ 0x69A660F0 (_PathSeperateArgs@16.c)
 *     _GetDiskCleanupPath@8 @ 0x69A7D229 (_GetDiskCleanupPath@8.c)
 */

int __fastcall LaunchDiskCleanup(int a1, int a2, int a3)
{
  int result; // eax
  SHELLEXECUTEINFOW pExecInfo; // [esp+8h] [ebp-658h] BYREF
  char v6[520]; // [esp+44h] [ebp-61Ch] BYREF
  unsigned __int16 v7[260]; // [esp+24Ch] [ebp-414h] BYREF
  unsigned __int16 v8[260]; // [esp+454h] [ebp-20Ch] BYREF

  result = GetDiskCleanupPath(v7, 260);
  if ( result )
  {
    if ( StringCchPrintfW((va_list)0x104, v8, 260, v7, a2 + 65) < 0 )
      return _ShellMessageBoxW(g_hinst, 0, (LPCWSTR)0x2353, 0, 0x10030u);
    if ( PathSeperateArgs(v8, v6, 260, 0) < 0 )
      return _ShellMessageBoxW(g_hinst, 0, (LPCWSTR)0x2353, 0, 0x10030u);
    pExecInfo.cbSize = 60;
    pExecInfo.lpFile = v8;
    pExecInfo.fMask = 1088;
    pExecInfo.lpParameters = (LPCWSTR)v6;
    pExecInfo.hwnd = 0;
    pExecInfo.lpVerb = 0;
    pExecInfo.lpDirectory = 0;
    pExecInfo.nShow = 1;
    memset(&pExecInfo.hInstApp, 0, 0x1Cu);
    result = ShellExecuteExW(&pExecInfo);
    if ( result )
    {
      if ( pExecInfo.hProcess )
        return CloseHandle(pExecInfo.hProcess);
    }
    else
    {
      return _ShellMessageBoxW(g_hinst, 0, (LPCWSTR)0x2353, 0, 0x10030u);
    }
  }
  return result;
}
