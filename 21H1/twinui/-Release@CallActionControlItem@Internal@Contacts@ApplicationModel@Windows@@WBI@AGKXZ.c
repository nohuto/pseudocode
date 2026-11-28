/*
 * XREFs of ?Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@AGKXZ @ 0x10159DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::Release(int a1)
{
  return Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::Release((Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem *)(a1 - 24));
}
