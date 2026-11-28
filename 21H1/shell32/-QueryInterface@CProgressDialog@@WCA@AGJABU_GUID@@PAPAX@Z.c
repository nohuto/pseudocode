/*
 * XREFs of ?QueryInterface@CProgressDialog@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B0010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressDialog::QueryInterface(int a1, IID *a2, void **a3)
{
  return CProgressDialog::QueryInterface((CProgressDialog *)(a1 - 32), a2, a3);
}
