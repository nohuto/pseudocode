/*
 * XREFs of ?QueryInterface@CPreviewTitleAreaInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699AE4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPreviewTitleAreaInner::QueryInterface(int a1, IID *a2, void **a3)
{
  return CInfoPaneInner::QueryInterface((CInfoPaneInner *)(a1 - 136), a2, a3);
}
