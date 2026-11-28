/*
 * XREFs of ?QueryInterface@CDateGroupingDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69A836A0
 * Callers:
 *     ?QueryInterface@CDateGroupingDescription@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA2A0 (-QueryInterface@CDateGroupingDescription@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDateGroupingDescription::QueryInterface(CDateGroupingDescription *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CDateGroupingDescription::QueryInterface'::`2'::qit, riid, ppv);
}
