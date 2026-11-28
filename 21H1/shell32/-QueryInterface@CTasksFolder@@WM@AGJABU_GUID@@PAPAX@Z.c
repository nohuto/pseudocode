/*
 * XREFs of ?QueryInterface@CTasksFolder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AE910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTasksFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CTasksFolder::QueryInterface((CTasksFolder *)(a1 - 12), a2, a3);
}
