/*
 * XREFs of ?QueryInterface@CReadingPaneModule@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B16E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CReadingPaneModule::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPreviewThumbnail::QueryInterface((CPreviewThumbnail *)(a1 - 136), a2, a3);
}
