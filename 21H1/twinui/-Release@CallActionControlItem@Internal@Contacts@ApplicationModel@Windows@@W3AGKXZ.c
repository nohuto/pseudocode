/*
 * XREFs of ?Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGKXZ @ 0x10159DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::Release(int a1)
{
  return Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::Release((Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem *)(a1 - 4));
}
