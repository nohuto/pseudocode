/*
 * XREFs of ?Release@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGKXZ @ 0x10159DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::Release(int a1)
{
  return Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::Release((Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem *)(a1 - 68));
}
