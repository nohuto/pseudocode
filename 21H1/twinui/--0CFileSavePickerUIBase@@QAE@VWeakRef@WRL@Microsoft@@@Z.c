/*
 * XREFs of ??0CFileSavePickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307DF5
 * Callers:
 *     ??0CFileSavePickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307DA6 (--0CFileSavePickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileSavePickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307E8A (--0CFileSavePickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

char *__thiscall CFileSavePickerUIBase::CFileSavePickerUIBase(char *this, int a2)
{
  int *v3; // ecx
  int v4; // eax

  v3 = (int *)(this + 16);
  v4 = a2;
  *((_DWORD *)this + 1) = &Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *>::`vftable';
  *(_DWORD *)this = &CFileSavePickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileSavePickerUI'};
  *((_DWORD *)this + 1) = &CFileSavePickerUIBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>>'};
  this[12] = 0;
  *v3 = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v3);
  *((_DWORD *)this + 5) = 0;
  InitializeSRWLock((PSRWLOCK)this + 6);
  InitializeSRWLock((PSRWLOCK)this + 7);
  *((_DWORD *)this + 8) = 0;
  InitializeSRWLock((PSRWLOCK)this + 9);
  InitializeSRWLock((PSRWLOCK)this + 10);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a2);
  return this;
}
