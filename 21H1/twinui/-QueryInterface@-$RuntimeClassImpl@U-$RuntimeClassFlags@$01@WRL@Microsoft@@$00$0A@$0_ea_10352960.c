/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10352960
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@23@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10160DA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10160DA0.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@23@@123@ABU_GUID@@PAPAX@Z @ 0x103522B0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_103522B0.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonLongPressedEventArgs *>,Microsoft::WRL::FtmBase>>::QueryInterface(
        int a1,
        _DWORD *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonLongPressedEventArgs *>,Microsoft::WRL::FtmBase>>>(
           a1,
           a2,
           a3);
}
