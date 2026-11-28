/*
 * XREFs of ?QueryInterface@CBSCLocalCopyHelper@@UAGJABU_GUID@@PAPAX@Z @ 0x69C3C780
 * Callers:
 *     ?QueryInterface@CBSCLocalCopyHelper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B25E0 (-QueryInterface@CBSCLocalCopyHelper@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBSCLocalCopyHelper::QueryInterface(CBSCLocalCopyHelper *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6982A1C0, riid, ppv);
}
