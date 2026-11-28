/*
 * XREFs of ?GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAKPAPAU_GUID@@@Z @ 0x10218FE0
 * Callers:
 *     ?GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10158E50 (-GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@123@PAKPAPAU_GUID@@@Z @ 0x1021835E (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0_ea_1021835E.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetIids(
        void *ecx0,
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>>(
           (int)ecx0,
           a3,
           a4);
}
