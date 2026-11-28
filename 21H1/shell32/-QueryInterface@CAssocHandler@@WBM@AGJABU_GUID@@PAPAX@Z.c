/*
 * XREFs of ?QueryInterface@CAssocHandler@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AB700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandler::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAssocHandler::QueryInterface((CAssocHandler *)(a1 - 28), a2, a3);
}
