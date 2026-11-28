/*
 * XREFs of ?AddRef@CAssocHandler@@W7AGKXZ @ 0x699AB650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandler::AddRef(int a1)
{
  return CAssocHandler::AddRef((CAssocHandler *)(a1 - 8));
}
