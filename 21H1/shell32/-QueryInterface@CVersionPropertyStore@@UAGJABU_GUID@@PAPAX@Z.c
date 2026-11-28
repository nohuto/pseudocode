/*
 * XREFs of ?QueryInterface@CVersionPropertyStore@@UAGJABU_GUID@@PAPAX@Z @ 0x699625C0
 * Callers:
 *     ?QueryInterface@CVersionPropertyStore@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B00B0 (-QueryInterface@CVersionPropertyStore@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B00C0 (-QueryInterface@CVersionPropertyStore@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B00D0 (-QueryInterface@CVersionPropertyStore@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CVersionPropertyStore::QueryInterface(CVersionPropertyStore *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980B2A4, riid, ppv);
}
