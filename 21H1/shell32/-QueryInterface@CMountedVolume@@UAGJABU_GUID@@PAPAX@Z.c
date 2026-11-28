/*
 * XREFs of ?QueryInterface@CMountedVolume@@UAGJABU_GUID@@PAPAX@Z @ 0x69B34DC0
 * Callers:
 *     ?QueryInterface@CMountedVolume@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD950 (-QueryInterface@CMountedVolume@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMountedVolume::QueryInterface(CMountedVolume *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D750, riid, ppv);
}
