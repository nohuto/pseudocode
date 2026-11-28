/*
 * XREFs of ?QueryInterface@COperationStatusTile@@UAGJABU_GUID@@PAPAX@Z @ 0x69B200C0
 * Callers:
 *     ?QueryInterface@COperationStatusTile@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AD200 (-QueryInterface@COperationStatusTile@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COperationStatusTile@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AD210 (-QueryInterface@COperationStatusTile@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COperationStatusTile@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AD220 (-QueryInterface@COperationStatusTile@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall COperationStatusTile::QueryInterface(COperationStatusTile *this, IID *riid, void **ppv)
{
  return QISearch(this, &`COperationStatusTile::QueryInterface'::`2'::qit, riid, ppv);
}
