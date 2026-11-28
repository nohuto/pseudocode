/*
 * XREFs of ?GetFileExplorerDefaultNavigationTarget@@YG?AW4NavigationTarget@@XZ @ 0x698DBCE7
 * Callers:
 *     ?IsDefaultNavigationTarget@@YG_NPBG@Z @ 0x698DBCB2 (-IsDefaultNavigationTarget@@YG_NPBG@Z.c)
 *     ?Execute@COpenDefaultLocationCommand@@UAGJXZ @ 0x69BDDFD0 (-Execute@COpenDefaultLocationCommand@@UAGJXZ.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AAEJPAPAUIShellItem@@@Z @ 0x69BDE155 (-_GetNavTarget@COpenDefaultLocationCommand@@AAEJPAPAUIShellItem@@@Z.c)
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int GetFileExplorerDefaultNavigationTarget()
{
  int pvData; // [esp+0h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF

  pcbData = 4;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"LaunchTo",
         16,
         0,
         &pvData,
         &pcbData) )
  {
    return 2;
  }
  else
  {
    return pvData;
  }
}
