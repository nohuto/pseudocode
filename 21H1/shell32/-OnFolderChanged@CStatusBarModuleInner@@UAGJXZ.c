/*
 * XREFs of ?OnFolderChanged@CStatusBarModuleInner@@UAGJXZ @ 0x698F9FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z @ 0x698AF750 (-_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z.c)
 */

int __stdcall CStatusBarModuleInner::OnFolderChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)((char *)this - 148), 0);
  return 0;
}
