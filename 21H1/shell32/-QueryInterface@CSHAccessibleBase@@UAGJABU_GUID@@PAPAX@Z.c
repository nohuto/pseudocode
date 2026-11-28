/*
 * XREFs of ?QueryInterface@CSHAccessibleBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69CB1DA0
 * Callers:
 *     ?QueryInterface@CSHAccessibleBase@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A8710 (-QueryInterface@CSHAccessibleBase@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSHAccessibleBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A8720 (-QueryInterface@CSHAccessibleBase@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSHAccessibleBase::QueryInterface(CSHAccessibleBase *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E7F8, riid, ppv);
}
