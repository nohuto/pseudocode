/*
 * XREFs of ?QueryInterface@CTasksFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTasksFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CTasksFolder::QueryInterface((CTasksFolder *)(a1 - 8), a2, a3);
}
