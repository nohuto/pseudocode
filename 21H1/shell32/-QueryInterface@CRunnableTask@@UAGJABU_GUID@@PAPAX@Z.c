/*
 * XREFs of ?QueryInterface@CRunnableTask@@UAGJABU_GUID@@PAPAX@Z @ 0x69955BA0
 * Callers:
 *     ?QueryInterface@CRunnableTask@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9E70 (-QueryInterface@CRunnableTask@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRunnableTask@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A9E80 (-QueryInterface@CRunnableTask@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRunnableTask@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A9E90 (-QueryInterface@CRunnableTask@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRunnableTask@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699A9EA0 (-QueryInterface@CRunnableTask@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRunnableTask::QueryInterface(CRunnableTask *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
}
