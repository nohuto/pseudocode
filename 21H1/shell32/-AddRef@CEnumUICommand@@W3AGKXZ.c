/*
 * XREFs of ?AddRef@CEnumUICommand@@W3AGKXZ @ 0x699A85A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CEnumUICommand::AddRef(int a1)
{
  return CItemStoreFilter::AddRef((CItemStoreFilter *)(a1 - 4));
}
