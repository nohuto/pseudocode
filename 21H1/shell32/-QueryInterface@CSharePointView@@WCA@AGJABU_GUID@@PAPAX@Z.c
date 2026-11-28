/*
 * XREFs of ?QueryInterface@CSharePointView@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B2340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSharePointView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSharePointView::QueryInterface((CSharePointView *)(a1 - 32), a2, a3);
}
