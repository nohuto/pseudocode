/*
 * XREFs of ?QueryInterface@CBitBucketDropTarget@@UAGJABU_GUID@@PAPAX@Z @ 0x69AF3D50
 * Callers:
 *     ?QueryInterface@CBitBucketDropTarget@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC6A0 (-QueryInterface@CBitBucketDropTarget@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBitBucketDropTarget@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699AC6B0 (-QueryInterface@CBitBucketDropTarget@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBitBucketDropTarget::QueryInterface(CBitBucketDropTarget *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D498, riid, ppv);
}
