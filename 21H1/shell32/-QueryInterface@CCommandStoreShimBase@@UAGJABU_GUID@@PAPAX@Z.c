/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698ECD50
 * Callers:
 *     ?QueryInterface@CCommandStoreShimBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD790 (-QueryInterface@CCommandStoreShimBase@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AD7A0 (-QueryInterface@CCommandStoreShimBase@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AD7B0 (-QueryInterface@CCommandStoreShimBase@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AD7C0 (-QueryInterface@CCommandStoreShimBase@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AD7D0 (-QueryInterface@CCommandStoreShimBase@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandStoreShimBase::QueryInterface(CCommandStoreShimBase *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCommandStoreShimBase::QueryInterface'::`2'::qit, riid, ppv);
}
