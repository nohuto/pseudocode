/*
 * XREFs of ?_DoRunDll32@CNetFolderViewCB@@CGJPBG@Z @ 0x69C60AD5
 * Callers:
 *     ?_OnSearchActiveDirectory@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60D80 (-_OnSearchActiveDirectory@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __cdecl CNetFolderViewCB::_DoRunDll32()
{
  SHELLEXECUTEINFOW pExecInfo; // [esp+0h] [ebp-40h] BYREF

  memset(&pExecInfo.fMask, 0, 0x3C00000038uLL);
  pExecInfo.lpFile = L"rundll32.exe";
  pExecInfo.lpParameters = L"dsquery.dll,OpenQueryWindow";
  pExecInfo.nShow = 1;
  return ShellExecuteExW(&pExecInfo) ? 0 : -2147467259;
}
