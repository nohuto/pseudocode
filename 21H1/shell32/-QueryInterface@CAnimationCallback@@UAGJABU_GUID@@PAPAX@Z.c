/*
 * XREFs of ?QueryInterface@CAnimationCallback@@UAGJABU_GUID@@PAPAX@Z @ 0x69B35600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAnimationCallback::QueryInterface(CAnimationCallback *this, IID *riid, void **ppv)
{
  return QISearch(
           this,
           &`CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           riid,
           ppv);
}
