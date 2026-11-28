/*
 * XREFs of ?AddRef@CAssocHandler@@WBA@AGKXZ @ 0x699AB660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandler::AddRef(int a1)
{
  return CAssocHandler::AddRef((CAssocHandler *)(a1 - 16));
}
