/*
 * XREFs of ?QueryInterface@CPreviewMetadataInner@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699AE4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPreviewMetadataInner::QueryInterface(int a1, IID *a2, void **a3)
{
  return CInfoPaneInner::QueryInterface((CInfoPaneInner *)(a1 - 132), a2, a3);
}
