/*
 * XREFs of ?QueryInterface@CEnumChildIDListOverItemCollection@@UAGJABU_GUID@@PAPAX@Z @ 0x69A43CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumChildIDListOverItemCollection::QueryInterface(
        CEnumChildIDListOverItemCollection *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CDelegateEnum::QueryInterface'::`2'::qit, riid, ppv);
}
