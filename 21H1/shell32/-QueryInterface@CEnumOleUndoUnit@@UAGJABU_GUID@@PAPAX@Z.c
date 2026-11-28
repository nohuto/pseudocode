/*
 * XREFs of ?QueryInterface@CEnumOleUndoUnit@@UAGJABU_GUID@@PAPAX@Z @ 0x69AD23C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumOleUndoUnit::QueryInterface(CEnumOleUndoUnit *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEnumOleUndoUnit::QueryInterface'::`2'::qit, riid, ppv);
}
