/*
 * XREFs of ?OnFolderChanged@CCommandModuleInner@@UAGJXZ @ 0x69B61430
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B6674 (-_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z.c)
 */

int __stdcall CCommandModuleInner::OnFolderChanged(CCommandModuleInner *this)
{
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 148), 0);
  return 0;
}
