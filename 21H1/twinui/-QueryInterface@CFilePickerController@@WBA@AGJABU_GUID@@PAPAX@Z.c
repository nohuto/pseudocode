/*
 * XREFs of ?QueryInterface@CFilePickerController@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10160430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilePickerController::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFilePickerController::QueryInterface((CFilePickerController *)(a1 - 16), a2, a3);
}
