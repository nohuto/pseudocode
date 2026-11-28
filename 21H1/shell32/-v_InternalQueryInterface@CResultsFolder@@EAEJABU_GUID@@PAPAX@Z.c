/*
 * XREFs of ?v_InternalQueryInterface@CResultsFolder@@EAEJABU_GUID@@PAPAX@Z @ 0x69BB4860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __thiscall CResultsFolder::v_InternalQueryInterface(CResultsFolder *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69828380, riid, ppv);
}
