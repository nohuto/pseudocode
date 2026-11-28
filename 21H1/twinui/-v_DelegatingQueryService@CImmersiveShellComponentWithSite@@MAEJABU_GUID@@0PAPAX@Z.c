/*
 * XREFs of ?v_DelegatingQueryService@CImmersiveShellComponentWithSite@@MAEJABU_GUID@@0PAPAX@Z @ 0x100A7F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __thiscall CImmersiveShellComponentWithSite::v_DelegatingQueryService(
        IUnknown **this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  return IUnknown_QueryService(*(this - 1), guidService, riid, ppvOut);
}
