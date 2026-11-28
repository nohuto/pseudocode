/*
 * XREFs of ?OnNavigateAway@CProperTreeModuleInner@@UAGJXZ @ 0x698F9AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveSettings@CProperTreeModuleInner@@AAEJXZ @ 0x698B7FC8 (-_SaveSettings@CProperTreeModuleInner@@AAEJXZ.c)
 */

int __stdcall CProperTreeModuleInner::OnNavigateAway(IPropertyBag **this)
{
  return CProperTreeModuleInner::_SaveSettings(this - 36);
}
