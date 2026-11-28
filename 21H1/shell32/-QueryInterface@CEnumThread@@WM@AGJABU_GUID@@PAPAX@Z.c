/*
 * XREFs of ?QueryInterface@CEnumThread@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumThread::QueryInterface(int a1, IID *a2, void **a3)
{
  return CEnumThread::QueryInterface((CEnumThread *)(a1 - 12), a2, a3);
}
