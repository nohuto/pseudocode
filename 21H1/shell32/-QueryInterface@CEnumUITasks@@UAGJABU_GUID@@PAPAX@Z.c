/*
 * XREFs of ?QueryInterface@CEnumUITasks@@UAGJABU_GUID@@PAPAX@Z @ 0x698C6FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumUITasks::QueryInterface(CEnumUITasks *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEnumUITasks::QueryInterface'::`2'::qit, riid, ppv);
}
