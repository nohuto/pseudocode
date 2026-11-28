/*
 * XREFs of ?QueryInterface@CMVQueryEnumString@@UAGJABU_GUID@@PAPAX@Z @ 0x69B3A6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMVQueryEnumString::QueryInterface(CMVQueryEnumString *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D7C0, riid, ppv);
}
