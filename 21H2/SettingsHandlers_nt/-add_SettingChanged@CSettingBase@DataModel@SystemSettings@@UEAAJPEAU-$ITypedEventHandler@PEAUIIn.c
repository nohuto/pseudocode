/*
 * XREFs of ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180017180
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInternal@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x180016FF4 (-AddInternal@-$EventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@W.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::add_SettingChanged(
        __int64 a1,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  if ( a2 )
    return Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             a1 + 128,
             a2,
             a2->__vftable[1].QueryInterface,
             a3);
  else
    return 2147942487LL;
}
