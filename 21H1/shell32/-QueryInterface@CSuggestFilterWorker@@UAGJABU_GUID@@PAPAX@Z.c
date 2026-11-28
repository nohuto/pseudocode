/*
 * XREFs of ?QueryInterface@CSuggestFilterWorker@@UAGJABU_GUID@@PAPAX@Z @ 0x69B42BD0
 * Callers:
 *     ?QueryInterface@CSuggestFilterWorker@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADB60 (-QueryInterface@CSuggestFilterWorker@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSuggestFilterWorker::QueryInterface(CSuggestFilterWorker *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D868, riid, ppv);
}
