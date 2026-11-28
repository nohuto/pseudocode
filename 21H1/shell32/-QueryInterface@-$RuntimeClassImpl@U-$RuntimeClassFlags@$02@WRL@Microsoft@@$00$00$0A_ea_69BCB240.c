/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomProperty@Data@Xaml@UI@Windows@@UINotifiableProperty@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x69BCB240
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomProperty@Data@Xaml@UI@Windows@@UINotifiableProperty@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B0820 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomPro.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomProperty@Data@Xaml@UI@Windows@@UINotifiableProperty@@@Details@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B0830 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_699B0830.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomProperty@Data@Xaml@UI@Windows@@UINotifiableProperty@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomProperty@Data@Xaml@UI@Windows@@UINotifiableProperty@@@123@ABU_GUID@@PAPAX@Z @ 0x69BC5641 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomProperty@.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::QueryInterface(
        void *a1,
        int a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>>(
           a1,
           a2,
           a3);
}
