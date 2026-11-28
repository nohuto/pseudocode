/*
 * XREFs of ??0CFileSavePickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307DA6
 * Callers:
 *     ??$Make@VCFileSavePickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileSavePickerUI@@@12@AAVWeakRef@12@@Z @ 0x10306E81 (--$Make@VCFileSavePickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCFi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0?$RuntimeClass@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x1030772A (--0-$RuntimeClass@U-$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@@WRL@M.c)
 *     ??0CFileSavePickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307DF5 (--0CFileSavePickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 */

_DWORD *__thiscall CFileSavePickerUI::CFileSavePickerUI(_DWORD *this, int a2)
{
  int v4; // [esp-4h] [ebp-10h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::RuntimeClass<Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>(this);
  v4 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v4);
  CFileSavePickerUIBase::CFileSavePickerUIBase(this + 4, v4);
  *this = &CFileSavePickerUI::`vftable'{for `IInspectable'};
  this[1] = &CFileSavePickerUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,IWeakReferenceSource>'};
  this[4] = &CFileSavePickerUI::`vftable'{for `Windows::Storage::Pickers::Provider::IFileSavePickerUI'};
  this[5] = &CFileSavePickerUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>>'};
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a2);
  return this;
}
