/*
 * XREFs of ?QueryInterface@CPinnedListEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x69C3A560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPinnedListEnum::QueryInterface(CPinnedListEnum *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6982A1B0, riid, ppv);
}
