/*
 * XREFs of ?QueryInterface@CThumbnailControlCallback@@UAGJABU_GUID@@PAPAX@Z @ 0x69BE9220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CThumbnailControlCallback::QueryInterface(CThumbnailControlCallback *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69829D60, riid, ppv);
}
