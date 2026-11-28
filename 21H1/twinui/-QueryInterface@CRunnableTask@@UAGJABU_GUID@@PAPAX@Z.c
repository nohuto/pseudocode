/*
 * XREFs of ?QueryInterface@CRunnableTask@@UAGJABU_GUID@@PAPAX@Z @ 0x101B22C0
 * Callers:
 *     ?QueryInterface@CRunnableTask@@W3AGJABU_GUID@@PAPAX@Z @ 0x10155420 (-QueryInterface@CRunnableTask@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRunnableTask@@W7AGJABU_GUID@@PAPAX@Z @ 0x10155430 (-QueryInterface@CRunnableTask@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRunnableTask@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10155440 (-QueryInterface@CRunnableTask@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRunnableTask@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10155450 (-QueryInterface@CRunnableTask@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRunnableTask::QueryInterface(CRunnableTask *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
}
