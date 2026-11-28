/*
 * XREFs of ?QueryInterface@CINIPropSetStg@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CINIPropSetStg::QueryInterface(int a1, IID *a2, void **a3)
{
  return CINIPropSetStg::QueryInterface((CINIPropSetStg *)(a1 - 4), a2, a3);
}
