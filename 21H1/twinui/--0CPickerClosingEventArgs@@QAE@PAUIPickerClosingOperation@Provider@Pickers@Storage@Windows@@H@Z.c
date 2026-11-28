/*
 * XREFs of ??0CPickerClosingEventArgs@@QAE@PAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@H@Z @ 0x103175BF
 * Callers:
 *     ??$Make@VCPickerClosingEventArgs@@PAVCPickerClosingOperation@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QAPAVCPickerClosingOperation@@AAH@Z @ 0x103167AD (--$Make@VCPickerClosingEventArgs@@PAVCPickerClosingOperation@@AAH@Details@WRL@Microsoft@@YG-AV-$.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0?$RuntimeClass@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x103174BA (--0-$RuntimeClass@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE.c)
 */

CPickerClosingEventArgs *__thiscall CPickerClosingEventArgs::CPickerClosingEventArgs(
        CPickerClosingEventArgs *this,
        struct Windows::Storage::Pickers::Provider::IPickerClosingOperation *a2,
        int a3)
{
  Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>(this);
  *(_DWORD *)this = &CPickerClosingEventArgs::`vftable'{for `Windows::Storage::Pickers::Provider::IPickerClosingEventArgs'};
  *((_DWORD *)this + 1) = &CPickerClosingEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_DWORD *)this + 4) = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 4);
  *((_DWORD *)this + 5) = a3;
  return this;
}
