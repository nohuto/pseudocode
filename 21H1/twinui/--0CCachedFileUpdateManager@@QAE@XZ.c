/*
 * XREFs of ??0CCachedFileUpdateManager@@QAE@XZ @ 0x10329F34
 * Callers:
 *     ??$Make@VCCachedFileUpdateManager@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x103293E1 (--$Make@VCCachedFileUpdateManager@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCCachedFileUpdateMa.c)
 * Callees:
 *     ??0?$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10329D9A (--0-$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@WRL@Microsof.c)
 */

CCachedFileUpdateManager *__thiscall CCachedFileUpdateManager::CCachedFileUpdateManager(CCachedFileUpdateManager *this)
{
  CCachedFileUpdateManager *result; // eax

  Microsoft::WRL::RuntimeClass<CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::RuntimeClass<CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>(this);
  *(_DWORD *)this = &CCachedFileUpdateManager::`vftable';
  result = this;
  *((_DWORD *)this + 2) = &CCachedFileUpdateManager::`vftable'{for `IInspectable'};
  *((_DWORD *)this + 3) = &CCachedFileUpdateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>'};
  *((_DWORD *)this + 4) = &CCachedFileUpdateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IPickerInitializationInfo>'};
  *((_DWORD *)this + 5) = &CCachedFileUpdateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>'};
  *((_DWORD *)this + 48) = &CCachedFileUpdateManager::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 49) = &CCachedFileUpdateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Storage::Pickers::ICachedFileUpdateManager>'};
  *((_DWORD *)this + 7) = 3;
  return result;
}
