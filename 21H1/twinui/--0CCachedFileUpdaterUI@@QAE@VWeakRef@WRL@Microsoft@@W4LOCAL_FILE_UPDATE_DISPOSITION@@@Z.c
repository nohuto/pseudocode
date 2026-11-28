/*
 * XREFs of ??0CCachedFileUpdaterUI@@QAE@VWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x10307A19
 * Callers:
 *     ??$Make@VCCachedFileUpdaterUI@@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCachedFileUpdaterUI@@@12@AAVWeakRef@12@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x10306CF9 (--$Make@VCCachedFileUpdaterUI@@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Det.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@U?$CloakedIid@UICachedFileUpdaterInternal@@@67@@WRL@Microsoft@@QAE@XZ @ 0x103077A8 (--0-$RuntimeClass@UICachedFileUpdaterUI@Provider@Storage@Windows@@U-$CloakedIid@UICachedFileUpda.c)
 */

int __thiscall CCachedFileUpdaterUI::CCachedFileUpdaterUI(int this, int a2, int a3)
{
  int v4; // eax

  Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::RuntimeClass<Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>((_DWORD *)this);
  *(_DWORD *)(this + 28) = a3;
  v4 = a2;
  *(_DWORD *)this = &CCachedFileUpdaterUI::`vftable'{for `Windows::Storage::Provider::ICachedFileUpdaterUI'};
  *(_DWORD *)(this + 4) = &CCachedFileUpdaterUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>'};
  *(_DWORD *)(this + 8) = &CCachedFileUpdaterUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,ICachedFileUpdaterEventSink>'};
  *(_DWORD *)(this + 12) = &CCachedFileUpdaterUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>'};
  *(_BYTE *)(this + 24) = 0;
  *(_DWORD *)(this + 32) = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)(this + 32));
  *(_DWORD *)(this + 36) = 0;
  *(_DWORD *)(this + 40) = 0;
  InitializeSRWLock((PSRWLOCK)(this + 44));
  InitializeSRWLock((PSRWLOCK)(this + 48));
  *(_DWORD *)(this + 52) = 0;
  InitializeSRWLock((PSRWLOCK)(this + 56));
  InitializeSRWLock((PSRWLOCK)(this + 60));
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a2);
  return this;
}
