/*
 * XREFs of ?QueryInterface@CLocalCopyHelper@@UAGJABU_GUID@@PAPAX@Z @ 0x69B34060
 * Callers:
 *     ?QueryInterface@CLocalCopyHelper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD910 (-QueryInterface@CLocalCopyHelper@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLocalCopyHelper@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD920 (-QueryInterface@CLocalCopyHelper@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLocalCopyHelper::QueryInterface(CLocalCopyHelper *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D730, riid, ppv);
}
