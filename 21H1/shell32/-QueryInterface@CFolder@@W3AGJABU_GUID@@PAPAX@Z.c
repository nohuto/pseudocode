/*
 * XREFs of ?QueryInterface@CFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFolder::QueryInterface((CFolder *)(a1 - 4), a2, a3);
}
