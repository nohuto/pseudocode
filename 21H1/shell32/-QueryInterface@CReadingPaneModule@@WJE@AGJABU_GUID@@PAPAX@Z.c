/*
 * XREFs of ?QueryInterface@CReadingPaneModule@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B1700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CReadingPaneModule::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPreviewThumbnail::QueryInterface((CPreviewThumbnail *)(a1 - 148), a2, a3);
}
