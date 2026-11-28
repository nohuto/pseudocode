/*
 * XREFs of ?QueryInterface@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJABU_GUID@@PAPAX@Z @ 0x102222B0
 * Callers:
 *     ?QueryInterface@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x10159C90 (-QueryInterface@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJABU_GUID@.c)
 *     ?QueryInterface@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x10159CA0 (-QueryInterface@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJABU_GUI.c)
 *     ?QueryInterface@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10159CB0 (-QueryInterface@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@AGJABU_GUI.c)
 *     ?QueryInterface@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x10159CC0 (-QueryInterface@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGJABU_GU.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x1021E999 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionCon.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::QueryInterface(
        Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *this,
        struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>>(
           (int)this,
           a2,
           a3);
}
