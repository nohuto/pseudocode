/*
 * XREFs of ?QueryInterface@CPreviewMetadataInner@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699AE510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPreviewMetadataInner::QueryInterface(int a1, IID *a2, void **a3)
{
  return CInfoPaneInner::QueryInterface((CInfoPaneInner *)(a1 - 148), a2, a3);
}
