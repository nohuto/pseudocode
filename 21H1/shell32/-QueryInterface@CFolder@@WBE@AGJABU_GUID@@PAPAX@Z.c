/*
 * XREFs of ?QueryInterface@CFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B45B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFolder::QueryInterface((CFolder *)(a1 - 20), a2, a3);
}
