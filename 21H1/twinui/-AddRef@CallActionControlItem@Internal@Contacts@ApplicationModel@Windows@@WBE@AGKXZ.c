/*
 * XREFs of ?AddRef@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGKXZ @ 0x10159580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::AddRef(int a1)
{
  return Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::AddRef((Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *)(a1 - 20));
}
