/*
 * XREFs of ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJABU_GUID@@PAPAX@Z @ 0x102222D0
 * Callers:
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x10159CD0 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJABU_GUID@@.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x10159CE0 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJABU_GUID.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10159CF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactAct.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x10159D00 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEE@AGJABU_GUID.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEI@AGJABU_GUID@@PAPAX@Z @ 0x10159D10 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEI@AGJABU_GUID.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@123@ABU_GUID@@PAPAX@Z @ 0x1021EA25 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCont_ea_1021EA25.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::QueryInterface(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>>(
           (int)this,
           a2,
           a3);
}
