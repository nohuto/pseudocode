/*
 * XREFs of ??0CFileUpdateRequestedEventArgs@@QAE@PAUIFileUpdateRequest@Provider@Storage@Windows@@@Z @ 0x1031E1C7
 * Callers:
 *     ??$Make@VCFileUpdateRequestedEventArgs@@PAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileUpdateRequestedEventArgs@@@12@$$QAPAVCFileUpdateRequest@@@Z @ 0x1031DA3B (--$Make@VCFileUpdateRequestedEventArgs@@PAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YG-AV-$Co.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0?$RuntimeClass@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1031E149 (--0-$RuntimeClass@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@@WRL@Microsoft@@QAE@X.c)
 */

CFileUpdateRequestedEventArgs *__thiscall CFileUpdateRequestedEventArgs::CFileUpdateRequestedEventArgs(
        CFileUpdateRequestedEventArgs *this,
        struct Windows::Storage::Provider::IFileUpdateRequest *a2)
{
  Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestedEventArgs>::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestedEventArgs>(this);
  *(_DWORD *)this = &CFileUpdateRequestedEventArgs::`vftable'{for `Windows::Storage::Provider::IFileUpdateRequestedEventArgs'};
  *((_DWORD *)this + 1) = &CFileUpdateRequestedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_DWORD *)this + 4) = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 4);
  return this;
}
