/*
 * XREFs of ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGKXZ @ 0x102223C0
 * Callers:
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGKXZ @ 0x10159DF0 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGKXZ @ 0x10159E00 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@AGKXZ @ 0x10159E10 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@AGKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGKXZ @ 0x10159E20 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEI@AGKXZ @ 0x10159E30 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEI@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::Release(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::Release(this);
}
