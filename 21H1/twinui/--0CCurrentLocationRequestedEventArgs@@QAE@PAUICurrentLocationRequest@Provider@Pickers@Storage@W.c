/*
 * XREFs of ??0CCurrentLocationRequestedEventArgs@@QAE@PAUICurrentLocationRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x10317591
 * Callers:
 *     ??$Make@VCCurrentLocationRequestedEventArgs@@PAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QAPAVCCurrentLocationRequest@@@Z @ 0x1031672E (--$Make@VCCurrentLocationRequestedEventArgs@@PAVCCurrentLocationRequest@@@Details@WRL@Microsoft@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0?$RuntimeClass@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1031744C (--0-$RuntimeClass@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Mic.c)
 */

CCurrentLocationRequestedEventArgs *__thiscall CCurrentLocationRequestedEventArgs::CCurrentLocationRequestedEventArgs(
        CCurrentLocationRequestedEventArgs *this,
        struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *a2)
{
  Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>(this);
  *(_DWORD *)this = &CCurrentLocationRequestedEventArgs::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs'};
  *((_DWORD *)this + 1) = &CCurrentLocationRequestedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_DWORD *)this + 4) = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 4);
  return this;
}
