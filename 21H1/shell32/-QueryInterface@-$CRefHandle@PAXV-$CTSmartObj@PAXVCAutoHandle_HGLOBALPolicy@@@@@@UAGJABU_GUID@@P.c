/*
 * XREFs of ?QueryInterface@?$CRefHandle@PAXV?$CTSmartObj@PAXVCAutoHandle_HGLOBALPolicy@@@@@@UAGJABU_GUID@@PAPAX@Z @ 0x69A78C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::QueryInterface(
        void *that,
        IID *riid,
        void **ppv)
{
  return QISearch(
           that,
           &`CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           riid,
           ppv);
}
