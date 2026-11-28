/*
 * XREFs of ?QueryInterface@CTryHarderItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69A8BBB0
 * Callers:
 *     ?QueryInterface@CTryHarderItem@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA3B0 (-QueryInterface@CTryHarderItem@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTryHarderItem::QueryInterface(CTryHarderItem *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CTryHarderItem::QueryInterface'::`2'::qit, riid, ppv);
}
