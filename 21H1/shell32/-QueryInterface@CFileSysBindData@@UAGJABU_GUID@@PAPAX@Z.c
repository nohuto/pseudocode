/*
 * XREFs of ?QueryInterface@CFileSysBindData@@UAGJABU_GUID@@PAPAX@Z @ 0x6993F7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileSysBindData::QueryInterface(CFileSysBindData *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CFileSysBindData::QueryInterface'::`2'::qit, riid, ppv);
}
