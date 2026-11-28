/*
 * XREFs of ?QueryInterface@CDefViewPersistHistory@@UAGJABU_GUID@@PAPAX@Z @ 0x698F9030
 * Callers:
 *     ?QueryInterface@CDefViewPersistHistory@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC9A0 (-QueryInterface@CDefViewPersistHistory@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefViewPersistHistory@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC9B0 (-QueryInterface@CDefViewPersistHistory@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefViewPersistHistory::QueryInterface(CDefViewPersistHistory *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980AAD4, riid, ppv);
}
