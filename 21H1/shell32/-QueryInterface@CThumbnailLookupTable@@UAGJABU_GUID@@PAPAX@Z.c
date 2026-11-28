/*
 * XREFs of ?QueryInterface@CThumbnailLookupTable@@UAGJABU_GUID@@PAPAX@Z @ 0x69AC8BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CThumbnailLookupTable::QueryInterface(CThumbnailLookupTable *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_698273CC, riid, ppv);
}
