/*
 * XREFs of ?AddRef@CAssocHandler@@WBM@AGKXZ @ 0x699AB690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandler::AddRef(int a1)
{
  return CAssocHandler::AddRef((CAssocHandler *)(a1 - 28));
}
