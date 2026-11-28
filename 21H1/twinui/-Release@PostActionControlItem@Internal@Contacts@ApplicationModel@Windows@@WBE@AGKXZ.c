/*
 * XREFs of ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGKXZ @ 0x10159DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::ApplicationModel::Contacts::Internal::PostActionControlItem::Release(int a1)
{
  return Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::Release((Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem *)(a1 - 20));
}
