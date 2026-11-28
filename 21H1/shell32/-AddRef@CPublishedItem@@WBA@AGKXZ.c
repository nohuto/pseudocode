/*
 * XREFs of ?AddRef@CPublishedItem@@WBA@AGKXZ @ 0x699AD1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CPublishedItem::AddRef(int a1)
{
  return CBaseCategorizer::AddRef((CBaseCategorizer *)(a1 - 16));
}
