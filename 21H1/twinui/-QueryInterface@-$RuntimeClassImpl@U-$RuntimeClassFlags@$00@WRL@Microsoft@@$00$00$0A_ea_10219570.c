/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10219570
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10158EF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUI.c)
 *     ?QueryInterface@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7AGJABU_GUID@@PAPAX@Z @ 0x10158F00 (-QueryInterface@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7AGJABU_GUID@@PAPAX.c)
 *     ??$MakeAndInitialize@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@@Z @ 0x102184E3 (--$MakeAndInitialize@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIInspectable@.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@123@ABU_GUID@@PAPAX@Z @ 0x102180A8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>>(
           a1,
           a2,
           a3);
}
