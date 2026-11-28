/*
 * XREFs of ??0CFileSavePickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307E8A
 * Callers:
 *     ??$Make@VCFileSavePickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileSavePickerUIInternal@@@12@AAVWeakRef@12@@Z @ 0x10306ECF (--$Make@VCFileSavePickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$Com.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@WRL@Microsoft@@QAE@XZ @ 0x10307761 (--0-$RuntimeClass@U-$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@WRL@Microsoft.c)
 *     ??0CFileSavePickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307DF5 (--0CFileSavePickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 */

int __thiscall CFileSavePickerUIInternal::CFileSavePickerUIInternal(int this, int a2)
{
  int v4; // [esp-4h] [ebp-24h] BYREF
  int v5; // [esp+1Ch] [ebp-4h]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::RuntimeClass<Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>((_DWORD *)this);
  v4 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v4);
  CFileSavePickerUIBase::CFileSavePickerUIBase((char *)(this + 24), v4);
  *(_DWORD *)this = &CFileSavePickerUIInternal::`vftable'{for `IInspectable'};
  *(_DWORD *)(this + 4) = &CFileSavePickerUIInternal::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>'};
  *(_DWORD *)(this + 8) = &CFileSavePickerUIInternal::`vftable'{for `Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal'};
  *(_DWORD *)(this + 12) = &CFileSavePickerUIInternal::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>'};
  *(_DWORD *)(this + 24) = &CFileSavePickerUIInternal::`vftable'{for `Windows::Storage::Pickers::Provider::IFileSavePickerUI'};
  *(_DWORD *)(this + 28) = &CFileSavePickerUIInternal::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>>'};
  v5 = 0;
  *(_DWORD *)(this + 68) = 0;
  InitializeSRWLock((PSRWLOCK)(this + 72));
  InitializeSRWLock((PSRWLOCK)(this + 76));
  v5 = -1;
  *(_BYTE *)(this + 80) = 0;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a2);
  return this;
}
