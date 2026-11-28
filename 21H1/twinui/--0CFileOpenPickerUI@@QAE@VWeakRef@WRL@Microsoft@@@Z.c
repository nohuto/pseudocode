/*
 * XREFs of ??0CFileOpenPickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307B59
 * Callers:
 *     ??$Make@VCFileOpenPickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileOpenPickerUI@@@12@AAVWeakRef@12@@Z @ 0x10306D4E (--$Make@VCFileOpenPickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCFi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x103076AC (--0-$RuntimeClass@U-$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@@WRL@M.c)
 *     ??0CFileOpenPickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307BD3 (--0CFileOpenPickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 */

_DWORD *__thiscall CFileOpenPickerUI::CFileOpenPickerUI(_DWORD *this, int a2)
{
  int v4[9]; // [esp-4h] [ebp-28h] BYREF
  int v5; // [esp+20h] [ebp-4h]

  v4[6] = (int)this;
  v5 = 1;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>(this);
  v4[5] = (int)v4;
  v4[0] = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v4);
  LOBYTE(v5) = 1;
  CFileOpenPickerUIBase::CFileOpenPickerUIBase(this + 4, v4[0]);
  v5 = -1;
  *this = &CFileOpenPickerUI::`vftable'{for `IInspectable'};
  this[1] = &CFileOpenPickerUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,IWeakReferenceSource>'};
  this[4] = &CFileOpenPickerUI::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  this[5] = &CFileOpenPickerUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink>>'};
  this[7] = &CFileOpenPickerUI::`vftable';
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a2);
  return this;
}
