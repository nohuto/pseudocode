/*
 * XREFs of ?QueryInterface@CPropertyControlBase@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699A8700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPropertyControlBase::QueryInterface((CPropertyControlBase *)(a1 - 12), a2, a3);
}
