/*
 * XREFs of ?Release@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGKXZ @ 0x102223B0
 * Callers:
 *     ?Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGKXZ @ 0x10159DB0 (-Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGKXZ.c)
 *     ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGKXZ @ 0x10159DC0 (-Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGKXZ.c)
 *     ?Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@AGKXZ @ 0x10159DD0 (-Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@AGKXZ.c)
 *     ?Release@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGKXZ @ 0x10159DE0 (-Release@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::Release(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::Release(this);
}
