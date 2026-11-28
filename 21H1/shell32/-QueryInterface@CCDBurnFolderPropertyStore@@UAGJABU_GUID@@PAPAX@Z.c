/*
 * XREFs of ?QueryInterface@CCDBurnFolderPropertyStore@@UAGJABU_GUID@@PAPAX@Z @ 0x69AF3D70
 * Callers:
 *     ?QueryInterface@CBitBucketPropertyStore@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC6C0 (-QueryInterface@CBitBucketPropertyStore@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCDBurnFolderPropertyStore::QueryInterface(CCDBurnFolderPropertyStore *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D458, riid, ppv);
}
