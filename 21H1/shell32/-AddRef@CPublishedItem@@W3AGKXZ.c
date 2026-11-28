/*
 * XREFs of ?AddRef@CPublishedItem@@W3AGKXZ @ 0x699AA250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CPublishedItem::AddRef(int a1)
{
  return CBaseCategorizer::AddRef((CBaseCategorizer *)(a1 - 4));
}
