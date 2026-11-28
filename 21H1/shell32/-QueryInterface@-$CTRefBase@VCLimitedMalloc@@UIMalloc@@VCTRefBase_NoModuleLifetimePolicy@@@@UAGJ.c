/*
 * XREFs of ?QueryInterface@?$CTRefBase@VCLimitedMalloc@@UIMalloc@@VCTRefBase_NoModuleLifetimePolicy@@@@UAGJABU_GUID@@PAPAX@Z @ 0x69C9D6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::QueryInterface(
        void *that,
        IID *riid,
        void **ppv)
{
  *ppv = 0;
  return QISearch(
           that,
           &`CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           riid,
           ppv);
}
