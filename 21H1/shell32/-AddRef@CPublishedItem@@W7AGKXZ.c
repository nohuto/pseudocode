/*
 * XREFs of ?AddRef@CPublishedItem@@W7AGKXZ @ 0x699AA260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CPublishedItem::AddRef(int a1)
{
  return CBaseCategorizer::AddRef((CBaseCategorizer *)(a1 - 8));
}
