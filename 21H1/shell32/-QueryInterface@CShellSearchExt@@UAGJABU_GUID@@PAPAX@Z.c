/*
 * XREFs of ?QueryInterface@CShellSearchExt@@UAGJABU_GUID@@PAPAX@Z @ 0x69B9DFA0
 * Callers:
 *     ?QueryInterface@CShellSearchExt@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEF50 (-QueryInterface@CShellSearchExt@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellSearchExt::QueryInterface(CShellSearchExt *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DC78, riid, ppv);
}
