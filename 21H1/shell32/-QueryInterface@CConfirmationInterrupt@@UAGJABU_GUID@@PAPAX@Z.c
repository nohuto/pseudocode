/*
 * XREFs of ?QueryInterface@CConfirmationInterrupt@@UAGJABU_GUID@@PAPAX@Z @ 0x69BD2E80
 * Callers:
 *     ?QueryInterface@CConfirmationInterrupt@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B1000 (-QueryInterface@CConfirmationInterrupt@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CConfirmationInterrupt::QueryInterface(CConfirmationInterrupt *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CConfirmationInterrupt::QueryInterface'::`2'::qit, riid, ppv);
}
