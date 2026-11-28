/*
 * XREFs of ?QueryInterface@CReadingPaneModule@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B16F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CReadingPaneModule::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPreviewThumbnail::QueryInterface((CPreviewThumbnail *)(a1 - 144), a2, a3);
}
