/*
 * XREFs of ?QueryInterface@CItemThumbnail@@UAGJABU_GUID@@PAPAX@Z @ 0x69B0B6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CItemThumbnail::QueryInterface(CItemThumbnail *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D510, riid, ppv);
}
