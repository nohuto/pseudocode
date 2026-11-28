/*
 * XREFs of ?_GetNavTarget@COpenDefaultLocationCommand@@AAEJPAPAUIShellItem@@@Z @ 0x69BDE155
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UAGJXZ @ 0x69BDDFD0 (-Execute@COpenDefaultLocationCommand@@UAGJXZ.c)
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YG?AW4NavigationTarget@@XZ @ 0x698DBCE7 (-GetFileExplorerDefaultNavigationTarget@@YG-AW4NavigationTarget@@XZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall COpenDefaultLocationCommand::_GetNavTarget(
        COpenDefaultLocationCommand *this,
        struct IShellItem **ppv)
{
  int v2; // eax
  int v3; // eax
  WCHAR *v5; // eax
  WCHAR pszPath[82]; // [esp+Ch] [ebp-FCh] BYREF
  _BYTE v7[84]; // [esp+B0h] [ebp-58h] BYREF

  qmemcpy(v7, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}", 0x52u);
  qmemcpy(
    pszPath,
    L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}",
    sizeof(pszPath));
  v2 = GetFileExplorerDefaultNavigationTarget() - 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
      return SHCreateItemFromParsingName(
               L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}",
               0,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)ppv);
    if ( v3 != 1 )
      return -2147467259;
    v5 = pszPath;
  }
  else
  {
    v5 = (WCHAR *)v7;
  }
  return SHCreateItemFromParsingName(v5, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
}
