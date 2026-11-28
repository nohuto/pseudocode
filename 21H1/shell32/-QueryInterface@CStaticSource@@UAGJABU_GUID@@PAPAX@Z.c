/*
 * XREFs of ?QueryInterface@CStaticSource@@UAGJABU_GUID@@PAPAX@Z @ 0x69C0DE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CStaticSource::QueryInterface(CStaticSource *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69829F70, riid, ppv);
}
