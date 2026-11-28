/*
 * XREFs of ?QueryInterface@CFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B45A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFolder::QueryInterface((CFolder *)(a1 - 16), a2, a3);
}
