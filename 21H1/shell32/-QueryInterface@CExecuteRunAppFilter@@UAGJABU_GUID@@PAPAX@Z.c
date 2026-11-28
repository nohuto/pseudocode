/*
 * XREFs of ?QueryInterface@CExecuteRunAppFilter@@UAGJABU_GUID@@PAPAX@Z @ 0x69CF48D0
 * Callers:
 *     ?QueryInterface@CExecuteRunAppFilter@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B5B40 (-QueryInterface@CExecuteRunAppFilter@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExecuteRunAppFilter@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B5B50 (-QueryInterface@CExecuteRunAppFilter@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExecuteRunAppFilter::QueryInterface(CExecuteRunAppFilter *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981EAB8, riid, ppv);
}
