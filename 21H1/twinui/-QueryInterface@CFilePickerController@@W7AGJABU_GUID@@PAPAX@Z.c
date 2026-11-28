/*
 * XREFs of ?QueryInterface@CFilePickerController@@W7AGJABU_GUID@@PAPAX@Z @ 0x10160420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilePickerController::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFilePickerController::QueryInterface((CFilePickerController *)(a1 - 8), a2, a3);
}
