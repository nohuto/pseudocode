/*
 * XREFs of ?QueryInterface@CTaskConditionBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69AFCB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTaskConditionBase::QueryInterface(CTaskConditionBase *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CTaskConditionBase::QueryInterface'::`2'::qit, riid, ppv);
}
