/*
 * XREFs of ?QueryInterface@CTasksFolder@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AE900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTasksFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CTasksFolder::QueryInterface((CTasksFolder *)(a1 - 32), a2, a3);
}
