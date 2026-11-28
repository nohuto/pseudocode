/*
 * XREFs of ?QueryInterface@CAssocListBaseEnum@CAssocListBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69A71610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAssocListBase::CAssocListBaseEnum::QueryInterface(
        CAssocListBase::CAssocListBaseEnum *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CAssocList::CAssocListEnum::QueryInterface'::`2'::qit, riid, ppv);
}
