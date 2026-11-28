/*
 * XREFs of ?QueryInterface@CProgressDialog@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B0000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressDialog::QueryInterface(int a1, IID *a2, void **a3)
{
  return CProgressDialog::QueryInterface((CProgressDialog *)(a1 - 24), a2, a3);
}
