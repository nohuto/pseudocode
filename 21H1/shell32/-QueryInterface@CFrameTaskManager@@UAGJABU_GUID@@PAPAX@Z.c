/*
 * XREFs of ?QueryInterface@CFrameTaskManager@@UAGJABU_GUID@@PAPAX@Z @ 0x698C3330
 * Callers:
 *     ?QueryInterface@CFrameTaskManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4190 (-QueryInterface@CFrameTaskManager@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFrameTaskManager::QueryInterface(CFrameTaskManager *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69801E4C, riid, ppv);
}
