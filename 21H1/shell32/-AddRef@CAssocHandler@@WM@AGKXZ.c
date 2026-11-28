/*
 * XREFs of ?AddRef@CAssocHandler@@WM@AGKXZ @ 0x699AB6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandler::AddRef(int a1)
{
  return CAssocHandler::AddRef((CAssocHandler *)(a1 - 12));
}
