/*
 * XREFs of ?QueryInterface@CEnumIDListBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698A7DC0
 * Callers:
 *     ?CreateInstance@CControlPanelCategoryEnum@@SGJABU_GUID@@PAPAX@Z @ 0x698A7C86 (-CreateInstance@CControlPanelCategoryEnum@@SGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CEnumIDListBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A9770 (-QueryInterface@CEnumIDListBase@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumIDListBase::QueryInterface(CEnumIDListBase *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEnumIDListBase::QueryInterface'::`2'::qit, riid, ppv);
}
