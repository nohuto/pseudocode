/*
 * XREFs of ?QueryInterface@?$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UAGJABU_GUID@@PAPAX@Z @ 0x69AB3D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface(
        void *that,
        IID *riid,
        void **ppv)
{
  *ppv = 0;
  return QISearch(
           that,
           &`CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           riid,
           ppv);
}
