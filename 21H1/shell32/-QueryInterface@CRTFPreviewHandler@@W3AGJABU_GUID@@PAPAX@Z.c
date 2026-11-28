/*
 * XREFs of ?QueryInterface@CRTFPreviewHandler@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRTFPreviewHandler::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRTFPreviewHandler::QueryInterface((CRTFPreviewHandler *)(a1 - 4), a2, a3);
}
