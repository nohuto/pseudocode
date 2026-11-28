/*
 * XREFs of ?QueryInterface@CINIPropSetStg@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CINIPropSetStg::QueryInterface(int a1, IID *a2, void **a3)
{
  return CINIPropSetStg::QueryInterface((CINIPropSetStg *)(a1 - 8), a2, a3);
}
