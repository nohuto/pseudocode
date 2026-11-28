/*
 * XREFs of ?QueryInterface@CCommandModuleSite@@UAGJABU_GUID@@PAPAX@Z @ 0x698F2590
 * Callers:
 *     ?QueryInterface@CCommandModuleSite@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE520 (-QueryInterface@CCommandModuleSite@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommandModuleSite@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AE530 (-QueryInterface@CCommandModuleSite@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandModuleSite::QueryInterface(CCommandModuleSite *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCommandModuleSite::QueryInterface'::`2'::qit, riid, ppv);
}
