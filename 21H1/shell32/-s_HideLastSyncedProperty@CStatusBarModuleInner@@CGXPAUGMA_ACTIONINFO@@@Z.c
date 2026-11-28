/*
 * XREFs of ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CGXPAUGMA_ACTIONINFO@@@Z @ 0x69BF7C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z @ 0x698AF750 (-_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z.c)
 */

void __stdcall CStatusBarModuleInner::s_HideLastSyncedProperty(CStatusBarModuleInner **a1)
{
  if ( !a1[6] )
    CStatusBarModuleInner::_FetchProperties(a1[1], 1);
}
