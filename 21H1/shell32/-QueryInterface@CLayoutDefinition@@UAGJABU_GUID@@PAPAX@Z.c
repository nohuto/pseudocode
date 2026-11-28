/*
 * XREFs of ?QueryInterface@CLayoutDefinition@@UAGJABU_GUID@@PAPAX@Z @ 0x69B14B30
 * Callers:
 *     ?QueryInterface@CLayoutDefinition@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ACF10 (-QueryInterface@CLayoutDefinition@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLayoutDefinition::QueryInterface(CLayoutDefinition *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D570, riid, ppv);
}
