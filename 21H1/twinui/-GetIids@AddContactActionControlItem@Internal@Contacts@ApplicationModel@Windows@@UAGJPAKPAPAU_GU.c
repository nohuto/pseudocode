/*
 * XREFs of ?GetIids@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJPAKPAPAU_GUID@@@Z @ 0x102217C0
 * Callers:
 *     ?GetIids@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAKPAPAU_GUID@@@Z @ 0x10159790 (-GetIids@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAKPAPAU_GUID.c)
 *     ?GetIids@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJPAKPAPAU_GUID@@@Z @ 0x101597A0 (-GetIids@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJPAKPAPAU_GUID.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@123@PAKPAPAU_GUID@@@Z @ 0x1021EC19 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCon.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::GetIids(
        void *ecx0,
        Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>>(
           (int)ecx0,
           a3,
           a4);
}
