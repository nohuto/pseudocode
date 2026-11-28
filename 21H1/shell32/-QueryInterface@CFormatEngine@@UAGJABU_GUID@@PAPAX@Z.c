/*
 * XREFs of ?QueryInterface@CFormatEngine@@UAGJABU_GUID@@PAPAX@Z @ 0x69A6A440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFormatEngine::QueryInterface(CFormatEngine *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CC84, riid, ppv);
}
