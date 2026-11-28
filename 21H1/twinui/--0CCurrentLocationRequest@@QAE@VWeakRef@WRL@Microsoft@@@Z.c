/*
 * XREFs of ??0CCurrentLocationRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x1031754C
 * Callers:
 *     ??$Make@VCCurrentLocationRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCurrentLocationRequest@@@12@AAVWeakRef@12@@Z @ 0x103166A2 (--$Make@VCCurrentLocationRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPt.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0?$RuntimeClass@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@WRL@Microsoft@@QAE@XZ @ 0x103173BA (--0-$RuntimeClass@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V-$CDeferrableReque.c)
 */

int __thiscall CCurrentLocationRequest::CCurrentLocationRequest(int this, int a2)
{
  int v3; // eax

  Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>((_BYTE *)this);
  v3 = a2;
  *(_DWORD *)this = &CCurrentLocationRequest::`vftable';
  *(_DWORD *)(this + 4) = &CCurrentLocationRequest::`vftable'{for `IWeakReferenceSource'};
  *(_DWORD *)(this + 8) = &CCurrentLocationRequest::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>>'};
  *(_DWORD *)(this + 32) = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)(this + 32));
  *(_DWORD *)(this + 36) = 0;
  *(_DWORD *)(this + 40) = 0;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a2);
  return this;
}
