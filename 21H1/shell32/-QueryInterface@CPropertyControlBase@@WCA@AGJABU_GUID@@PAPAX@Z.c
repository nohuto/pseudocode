/*
 * XREFs of ?QueryInterface@CPropertyControlBase@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699A86E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPropertyControlBase::QueryInterface((CPropertyControlBase *)(a1 - 32), a2, a3);
}
