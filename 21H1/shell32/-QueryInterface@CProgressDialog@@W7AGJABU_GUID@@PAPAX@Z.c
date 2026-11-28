/*
 * XREFs of ?QueryInterface@CProgressDialog@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AFFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressDialog::QueryInterface(int a1, IID *a2, void **a3)
{
  return CProgressDialog::QueryInterface((CProgressDialog *)(a1 - 8), a2, a3);
}
