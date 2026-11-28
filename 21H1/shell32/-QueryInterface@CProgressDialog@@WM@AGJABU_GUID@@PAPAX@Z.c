/*
 * XREFs of ?QueryInterface@CProgressDialog@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B0020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressDialog::QueryInterface(int a1, IID *a2, void **a3)
{
  return CProgressDialog::QueryInterface((CProgressDialog *)(a1 - 12), a2, a3);
}
