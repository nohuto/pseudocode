/*
 * XREFs of ?QueryInterface@CINIPropSetStg@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AF600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CINIPropSetStg::QueryInterface(int a1, IID *a2, void **a3)
{
  return CINIPropSetStg::QueryInterface((CINIPropSetStg *)(a1 - 12), a2, a3);
}
