/*
 * XREFs of ?QueryInterface@CProgressDialog@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AFFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressDialog::QueryInterface(int a1, IID *a2, void **a3)
{
  return CProgressDialog::QueryInterface((CProgressDialog *)(a1 - 20), a2, a3);
}
