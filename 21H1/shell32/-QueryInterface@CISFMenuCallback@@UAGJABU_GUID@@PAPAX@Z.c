/*
 * XREFs of ?QueryInterface@CISFMenuCallback@@UAGJABU_GUID@@PAPAX@Z @ 0x69CDBC60
 * Callers:
 *     ?QueryInterface@CISFMenuCallback@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B5100 (-QueryInterface@CISFMenuCallback@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CISFMenuCallback::QueryInterface(CISFMenuCallback *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CShellMenuCallbackWrapper::QueryInterface'::`2'::qit, riid, ppv);
}
