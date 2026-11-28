/*
 * XREFs of ?QueryInterface@CAppControlHost@@UAGJABU_GUID@@PAPAX@Z @ 0x698F8000
 * Callers:
 *     ?QueryInterface@CAppControlHost@@WNE@AGJABU_GUID@@PAPAX@Z @ 0x699B1910 (-QueryInterface@CAppControlHost@@WNE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppControlHost::QueryInterface(CAppControlHost *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CAppControlHost::QueryInterface'::`2'::qit, riid, ppv);
}
