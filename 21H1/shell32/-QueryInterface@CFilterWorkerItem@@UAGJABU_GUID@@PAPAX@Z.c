/*
 * XREFs of ?QueryInterface@CFilterWorkerItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69B42BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFilterWorkerItem::QueryInterface(CFilterWorkerItem *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D880, riid, ppv);
}
