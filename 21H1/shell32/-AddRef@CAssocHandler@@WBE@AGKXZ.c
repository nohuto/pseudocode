/*
 * XREFs of ?AddRef@CAssocHandler@@WBE@AGKXZ @ 0x699AB670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandler::AddRef(int a1)
{
  return CAssocHandler::AddRef((CAssocHandler *)(a1 - 20));
}
