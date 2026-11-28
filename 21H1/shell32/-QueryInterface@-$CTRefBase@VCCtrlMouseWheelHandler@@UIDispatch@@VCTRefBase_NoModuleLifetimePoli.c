/*
 * XREFs of ?QueryInterface@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UAGJABU_GUID@@PAPAX@Z @ 0x69BAD910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::QueryInterface(
        void *that,
        IID *riid,
        void **ppv)
{
  *ppv = 0;
  return QISearch(
           that,
           &`CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           riid,
           ppv);
}
