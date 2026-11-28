/*
 * XREFs of ?QueryInterface@CAssocListBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocListBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAssocListBase::QueryInterface((CAssocListBase *)(a1 - 8), a2, a3);
}
