/*
 * XREFs of ?QueryInterface@CJustInTimeItemSink@CListViewHost@@UAGJABU_GUID@@PAPAX@Z @ 0x69C03260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CListViewHost::CJustInTimeItemSink::QueryInterface(
        CListViewHost::CJustInTimeItemSink *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CListViewHost::CJustInTimeItemSink::QueryInterface'::`2'::qit, riid, ppv);
}
