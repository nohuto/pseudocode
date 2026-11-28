/*
 * XREFs of ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGKXZ @ 0x10220310
 * Callers:
 *     ?AddRef@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGKXZ @ 0x10159570 (-AddRef@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGKXZ.c)
 *     ?AddRef@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGKXZ @ 0x10159580 (-AddRef@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGKXZ.c)
 *     ?AddRef@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@AGKXZ @ 0x10159590 (-AddRef@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@AGKXZ.c)
 *     ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGKXZ @ 0x101595A0 (-AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@W7AGKXZ @ 0x1015D8D0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@WDI@AGKXZ @ 0x1015D8E0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjec_ea_1015D8E0.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x10222079 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactAct.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::AddRef(
        Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::InternalAddRef(this);
}
