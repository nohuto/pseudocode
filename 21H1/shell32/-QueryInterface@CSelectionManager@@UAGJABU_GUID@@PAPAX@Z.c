/*
 * XREFs of ?QueryInterface@CSelectionManager@@UAGJABU_GUID@@PAPAX@Z @ 0x69C03280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSelectionManager::QueryInterface(CSelectionManager *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CListViewHost::CJustInTimeItemSink::QueryInterface'::`2'::qit, riid, ppv);
}
