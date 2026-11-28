/*
 * XREFs of ?QueryInterface@CFilterControl@@UAGJABU_GUID@@PAPAX@Z @ 0x69A53420
 * Callers:
 *     ?QueryInterface@CFilterControl@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9B70 (-QueryInterface@CFilterControl@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilterControl@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A9B80 (-QueryInterface@CFilterControl@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFilterControl::QueryInterface(CFilterControl *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CBD4, riid, ppv);
}
