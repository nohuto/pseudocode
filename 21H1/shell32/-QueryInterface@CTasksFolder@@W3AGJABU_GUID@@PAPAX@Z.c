/*
 * XREFs of ?QueryInterface@CTasksFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTasksFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CTasksFolder::QueryInterface((CTasksFolder *)(a1 - 4), a2, a3);
}
