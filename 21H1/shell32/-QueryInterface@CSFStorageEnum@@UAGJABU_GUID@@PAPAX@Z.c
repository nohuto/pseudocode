/*
 * XREFs of ?QueryInterface@CSFStorageEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x69C43620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSFStorageEnum::QueryInterface(CSFStorageEnum *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6982A1F8, riid, ppv);
}
