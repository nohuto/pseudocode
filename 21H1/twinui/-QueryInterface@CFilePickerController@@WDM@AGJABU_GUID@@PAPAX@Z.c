/*
 * XREFs of ?QueryInterface@CFilePickerController@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x101604B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilePickerController::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFilePickerController::QueryInterface((CFilePickerController *)(a1 - 60), a2, a3);
}
