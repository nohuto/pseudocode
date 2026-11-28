/*
 * XREFs of ?QueryInterface@CEnumEntry@@UAGJABU_GUID@@PAPAX@Z @ 0x69B86210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumEntry::QueryInterface(CEnumEntry *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69828160, riid, ppv);
}
