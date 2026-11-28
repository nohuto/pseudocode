/*
 * XREFs of ?OnNavigateAway@CInfoBarHostModuleInner@@UAGJXZ @ 0x698F91E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CInfoBarHostModuleInner::OnNavigateAway(CInfoBarHostModuleInner *this)
{
  DirectUI::Element::DestroyAll((CInfoBarHostModuleInner *)((char *)this - 148), 0);
  return 0;
}
