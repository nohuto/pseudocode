/*
 * XREFs of ?QueryInterface@CAccessible@@UAGJABU_GUID@@PAPAX@Z @ 0x69CDCE70
 * Callers:
 *     ?QueryInterface@CAccessible@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B51B0 (-QueryInterface@CAccessible@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAccessible@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B51C0 (-QueryInterface@CAccessible@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAccessible::QueryInterface(CAccessible *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981EA88, riid, ppv);
}
