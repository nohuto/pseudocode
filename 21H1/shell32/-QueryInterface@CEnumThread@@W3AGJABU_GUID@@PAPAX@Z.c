/*
 * XREFs of ?QueryInterface@CEnumThread@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B24D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumThread::QueryInterface(int a1, IID *a2, void **a3)
{
  return CEnumThread::QueryInterface((CEnumThread *)(a1 - 4), a2, a3);
}
