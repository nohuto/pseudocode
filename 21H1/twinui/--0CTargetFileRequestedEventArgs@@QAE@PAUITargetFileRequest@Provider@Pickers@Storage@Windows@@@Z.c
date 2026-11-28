/*
 * XREFs of ??0CTargetFileRequestedEventArgs@@QAE@PAUITargetFileRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x1031BC19
 * Callers:
 *     ??$Make@VCTargetFileRequestedEventArgs@@PAVCTargetFileRequest@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTargetFileRequestedEventArgs@@@12@$$QAPAVCTargetFileRequest@@@Z @ 0x1031B086 (--$Make@VCTargetFileRequestedEventArgs@@PAVCTargetFileRequest@@@Details@WRL@Microsoft@@YG-AV-$Co.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0?$RuntimeClass@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1031B96A (--0-$RuntimeClass@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsof.c)
 */

CTargetFileRequestedEventArgs *__thiscall CTargetFileRequestedEventArgs::CTargetFileRequestedEventArgs(
        CTargetFileRequestedEventArgs *this,
        struct Windows::Storage::Pickers::Provider::ITargetFileRequest *a2)
{
  Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>(this);
  *(_DWORD *)this = &CTargetFileRequestedEventArgs::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs'};
  *((_DWORD *)this + 1) = &CTargetFileRequestedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_DWORD *)this + 4) = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 4);
  return this;
}
