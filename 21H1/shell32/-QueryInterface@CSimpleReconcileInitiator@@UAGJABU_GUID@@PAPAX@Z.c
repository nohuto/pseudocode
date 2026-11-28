/*
 * XREFs of ?QueryInterface@CSimpleReconcileInitiator@@UAGJABU_GUID@@PAPAX@Z @ 0x69CBF540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSimpleReconcileInitiator::QueryInterface(CSimpleReconcileInitiator *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E820, riid, ppv);
}
