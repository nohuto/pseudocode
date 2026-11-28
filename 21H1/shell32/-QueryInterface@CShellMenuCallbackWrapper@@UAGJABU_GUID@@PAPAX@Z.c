/*
 * XREFs of ?QueryInterface@CShellMenuCallbackWrapper@@UAGJABU_GUID@@PAPAX@Z @ 0x69CD33A0
 * Callers:
 *     ?QueryInterface@CShellMenuCallbackWrapper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4DA0 (-QueryInterface@CShellMenuCallbackWrapper@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellMenuCallbackWrapper::QueryInterface(CShellMenuCallbackWrapper *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CShellMenuCallbackWrapper::QueryInterface'::`2'::qit, riid, ppv);
}
