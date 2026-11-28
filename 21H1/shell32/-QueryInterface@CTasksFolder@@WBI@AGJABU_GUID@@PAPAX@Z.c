/*
 * XREFs of ?QueryInterface@CTasksFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AE8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTasksFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CTasksFolder::QueryInterface((CTasksFolder *)(a1 - 24), a2, a3);
}
