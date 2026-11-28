/*
 * XREFs of ?LayoutInitialized@CStatusBarModuleInner@@UAGJXZ @ 0x698E0F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AAEXXZ @ 0x698E0FB8 (-_UpdateViewButtons@CStatusBarModuleInner@@AAEXXZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AAEXH@Z @ 0x698E115D (-_UpdateVisibility@CStatusBarModuleInner@@AAEXH@Z.c)
 */

int __stdcall CStatusBarModuleInner::LayoutInitialized(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner::_UpdateVisibility((CStatusBarModuleInner *)((char *)this - 144), 1);
  CStatusBarModuleInner::_UpdateViewButtons((CStatusBarModuleInner *)((char *)this - 144));
  return 0;
}
