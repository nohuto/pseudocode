/*
 * XREFs of ?QueryInterface@CBurnEventHandler@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699A8B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBurnEventHandler::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBurnEventHandler::QueryInterface((CBurnEventHandler *)(a1 - 20), a2, a3);
}
