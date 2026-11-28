/*
 * XREFs of ?QueryInterface@CTravelEntry@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9930
 * Callers:
 *     ?QueryInterface@CTravelEntry@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE9B0 (-QueryInterface@CTravelEntry@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE9C0 (-QueryInterface@CTravelEntry@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AE9D0 (-QueryInterface@CTravelEntry@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTravelEntry::QueryInterface(CTravelEntry *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_698032E0, riid, ppv);
}
