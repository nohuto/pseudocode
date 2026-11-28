/*
 * XREFs of ?QueryInterface@CFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFolder::QueryInterface((CFolder *)(a1 - 8), a2, a3);
}
