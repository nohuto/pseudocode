/*
 * XREFs of ?QueryInterface@CEnumThread@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B24E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumThread::QueryInterface(int a1, IID *a2, void **a3)
{
  return CEnumThread::QueryInterface((CEnumThread *)(a1 - 8), a2, a3);
}
