/*
 * XREFs of ?QueryInterface@CThumbnail@@UAGJABU_GUID@@PAPAX@Z @ 0x69B0B6D0
 * Callers:
 *     ?QueryInterface@CThumbnail@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC970 (-QueryInterface@CThumbnail@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CThumbnail::QueryInterface(CThumbnail *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D520, riid, ppv);
}
