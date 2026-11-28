/*
 * XREFs of ?QueryInterface@CAssocHandler@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AB720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandler::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAssocHandler::QueryInterface((CAssocHandler *)(a1 - 12), a2, a3);
}
