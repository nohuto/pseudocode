/*
 * XREFs of ??0CFileOpenPickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307BD3
 * Callers:
 *     ??0CFileOpenPickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307B59 (--0CFileOpenPickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileOpenPickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307C57 (--0CFileOpenPickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x103075E7 (--0-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 */

RTL_SRWLOCK *__thiscall CFileOpenPickerUIBase::CFileOpenPickerUIBase(RTL_SRWLOCK *this, RTL_SRWLOCK *a2)
{
  PSRWLOCK v4[9]; // [esp+0h] [ebp-28h] BYREF
  int v5; // [esp+24h] [ebp-4h]

  v4[6] = this;
  v5 = 0;
  v4[5] = (PSRWLOCK)v4;
  v4[0] = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v4);
  LOBYTE(v5) = 0;
  CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>(
    this,
    (int)v4[0]);
  this->Ptr = &CFileOpenPickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  this[1].Ptr = &CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink>>'};
  this[3].Ptr = &CFileOpenPickerUIBase::`vftable';
  LOBYTE(v5) = 3;
  v4[0] = this + 22;
  this[21].Ptr = 0;
  InitializeSRWLock(v4[0]);
  InitializeSRWLock(this + 23);
  v5 = -1;
  this[24].Ptr = 0;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)&a2);
  return this;
}
