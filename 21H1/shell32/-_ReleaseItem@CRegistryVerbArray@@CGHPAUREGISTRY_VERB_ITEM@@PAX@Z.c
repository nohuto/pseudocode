/*
 * XREFs of ?_ReleaseItem@CRegistryVerbArray@@CGHPAUREGISTRY_VERB_ITEM@@PAX@Z @ 0x69949910
 * Callers:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     wil::details::ScopeExitFn__lambda_23ef0ed59a06e170b0665b8a8c8ed44d___::_ScopeExitFn__lambda_23ef0ed59a06e170b0665b8a8c8ed44d___ @ 0x6999D4D1 (wil--details--ScopeExitFn__lambda_23ef0ed59a06e170b0665b8a8c8ed44d___--_ScopeExitFn__lambda_23ef.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AAEJABU_GUID@@IPAU2@H@Z @ 0x6999D6FA (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AAEJABU_GUID@@IPAU2@H@Z.c)
 *     ?DeleteItem@CRegistryVerbArray@@QAEHH@Z @ 0x69C2CEA6 (-DeleteItem@CRegistryVerbArray@@QAEHH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 */

int __stdcall CRegistryVerbArray::_ReleaseItem(void *p, void *pData)
{
  if ( *((_DWORD *)p + 1) )
  {
    RegCloseKey(*((HKEY *)p + 1));
    *((_DWORD *)p + 1) = 0;
  }
  if ( *((_DWORD *)p + 35) )
  {
    DeleteObject(*((HGDIOBJ *)p + 35));
    *((_DWORD *)p + 35) = 0;
  }
  IUnknown_SetSite(*((IUnknown **)p + 34), 0);
  SafeRelease<IBrowserProgressSessionProvider>((int *)p + 34);
  IUnknown_SetSite(*((IUnknown **)p + 38), 0);
  SafeRelease<IBrowserProgressSessionProvider>((int *)p);
  SafeRelease<ICapabilities>((int *)p + 38);
  SafeRelease<ICapabilities>((int *)p + 39);
  return 1;
}
