/*
 * XREFs of ?QueryInterface@CIncludeInLibrary@@UAGJABU_GUID@@PAPAX@Z @ 0x69C9A460
 * Callers:
 *     ?QueryInterface@CIncludeInLibrary@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3CB0 (-QueryInterface@CIncludeInLibrary@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CIncludeInLibrary@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3CC0 (-QueryInterface@CIncludeInLibrary@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CIncludeInLibrary::QueryInterface(CIncludeInLibrary *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CIncludeInLibrary::QueryInterface'::`2'::qit, riid, ppv);
}
