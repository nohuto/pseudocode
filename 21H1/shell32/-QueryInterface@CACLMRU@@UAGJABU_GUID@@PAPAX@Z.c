/*
 * XREFs of ?QueryInterface@CACLMRU@@UAGJABU_GUID@@PAPAX@Z @ 0x698F9F60
 * Callers:
 *     ?QueryInterface@CACLMRU@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF900 (-QueryInterface@CACLMRU@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CACLMRU@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF910 (-QueryInterface@CACLMRU@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CACLMRU@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AF920 (-QueryInterface@CACLMRU@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACLMRU::QueryInterface(CACLMRU *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980AB4C, riid, ppv);
}
