/*
 * XREFs of ?QueryInterface@CAssocHandler@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AB6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandler::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAssocHandler::QueryInterface((CAssocHandler *)(a1 - 24), a2, a3);
}
