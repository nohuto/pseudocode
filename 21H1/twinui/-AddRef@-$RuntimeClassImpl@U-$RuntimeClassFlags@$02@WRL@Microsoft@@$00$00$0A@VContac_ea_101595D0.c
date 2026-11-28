/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@WBI@AGKXZ @ 0x101595D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::AddRef(
        int a1)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::AddRef((Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 24));
}
