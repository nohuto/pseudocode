/*
 * XREFs of ?AddRef@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGKXZ @ 0x10159570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::AddRef(int a1)
{
  return Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::AddRef((Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *)(a1 - 4));
}
