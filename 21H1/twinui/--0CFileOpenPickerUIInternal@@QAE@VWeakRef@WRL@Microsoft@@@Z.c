/*
 * XREFs of ??0CFileOpenPickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307C57
 * Callers:
 *     ??$Make@VCFileOpenPickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AAVWeakRef@12@@Z @ 0x10306DEA (--$Make@VCFileOpenPickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$Com.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@WRL@Microsoft@@QAE@XZ @ 0x103076E3 (--0-$RuntimeClass@U-$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft.c)
 *     ??0CFileOpenPickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307BD3 (--0CFileOpenPickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 */

int __thiscall CFileOpenPickerUIInternal::CFileOpenPickerUIInternal(int this, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v4[9]; // [esp-4h] [ebp-28h] BYREF
  int v5; // [esp+20h] [ebp-4h]

  v4[6] = (RTL_SRWLOCK *)this;
  v5 = 1;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>((_DWORD *)this);
  v4[5] = (RTL_SRWLOCK *)v4;
  v4[0] = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v4);
  LOBYTE(v5) = 1;
  CFileOpenPickerUIBase::CFileOpenPickerUIBase((RTL_SRWLOCK *)(this + 24), v4[0]);
  *(_DWORD *)this = &CFileOpenPickerUIInternal::`vftable'{for `IInspectable'};
  *(_DWORD *)(this + 4) = &CFileOpenPickerUIInternal::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>'};
  *(_DWORD *)(this + 8) = &CFileOpenPickerUIInternal::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal'};
  *(_DWORD *)(this + 12) = &CFileOpenPickerUIInternal::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>'};
  *(_DWORD *)(this + 24) = &CFileOpenPickerUIInternal::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  *(_DWORD *)(this + 28) = &CFileOpenPickerUIInternal::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink>>'};
  *(_DWORD *)(this + 36) = &CFileOpenPickerUIInternal::`vftable';
  LOBYTE(v5) = 4;
  v4[0] = (RTL_SRWLOCK *)(this + 128);
  *(_DWORD *)(this + 124) = 0;
  InitializeSRWLock(v4[0]);
  InitializeSRWLock((PSRWLOCK)(this + 132));
  LOBYTE(v5) = 6;
  v4[0] = (RTL_SRWLOCK *)(this + 140);
  *(_DWORD *)(this + 136) = 0;
  InitializeSRWLock(v4[0]);
  InitializeSRWLock((PSRWLOCK)(this + 144));
  v5 = -1;
  *(_BYTE *)(this + 148) = 0;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)&a2);
  return this;
}
