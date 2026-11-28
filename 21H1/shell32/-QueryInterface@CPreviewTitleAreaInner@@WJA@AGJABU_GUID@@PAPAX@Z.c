/*
 * XREFs of ?QueryInterface@CPreviewTitleAreaInner@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699AE500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPreviewTitleAreaInner::QueryInterface(int a1, IID *a2, void **a3)
{
  return CInfoPaneInner::QueryInterface((CInfoPaneInner *)(a1 - 144), a2, a3);
}
