/*
 * XREFs of ?Notify@CStatusBarModuleInner@@UAGJPBG@Z @ 0x698BC100
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AAEXXZ @ 0x698E0FB8 (-_UpdateViewButtons@CStatusBarModuleInner@@AAEXXZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AAEXH@Z @ 0x698E115D (-_UpdateVisibility@CStatusBarModuleInner@@AAEXH@Z.c)
 */

int __stdcall CStatusBarModuleInner::Notify(CStatusBarModuleInner *this, LPCWSTR pszStr1)
{
  if ( StrCmpICW(pszStr1, L"StatusBar_Visible") )
  {
    if ( !StrCmpICW(pszStr1, L"SettingsChanged") )
      CStatusBarModuleInner::_UpdateViewButtons((CStatusBarModuleInner *)((char *)this - 144));
  }
  else
  {
    CStatusBarModuleInner::_UpdateVisibility((CStatusBarModuleInner *)((char *)this - 144), 0);
  }
  return 0;
}
