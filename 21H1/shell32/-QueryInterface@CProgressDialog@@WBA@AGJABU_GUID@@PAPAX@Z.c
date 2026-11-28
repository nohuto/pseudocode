/*
 * XREFs of ?QueryInterface@CProgressDialog@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AFFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressDialog::QueryInterface(int a1, IID *a2, void **a3)
{
  return CProgressDialog::QueryInterface((CProgressDialog *)(a1 - 16), a2, a3);
}
