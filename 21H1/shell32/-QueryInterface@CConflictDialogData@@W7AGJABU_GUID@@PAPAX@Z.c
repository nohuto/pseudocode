/*
 * XREFs of ?QueryInterface@CConflictDialogData@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CConflictDialogData::QueryInterface(int a1, IID *a2, void **a3)
{
  return CConflictDialogData::QueryInterface((CConflictDialogData *)(a1 - 8), a2, a3);
}
