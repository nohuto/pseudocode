/*
 * XREFs of ?QueryInterface@CAssocHandler@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AB6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandler::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAssocHandler::QueryInterface((CAssocHandler *)(a1 - 20), a2, a3);
}
