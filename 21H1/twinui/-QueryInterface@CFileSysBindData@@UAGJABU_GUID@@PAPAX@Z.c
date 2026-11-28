/*
 * XREFs of ?QueryInterface@CFileSysBindData@@UAGJABU_GUID@@PAPAX@Z @ 0x10286B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileSysBindData::QueryInterface(CFileSysBindData *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CFileSysBindData::QueryInterface'::`2'::qit, riid, ppv);
}
