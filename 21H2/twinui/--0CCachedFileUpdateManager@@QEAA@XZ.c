/*
 * XREFs of ??0CCachedFileUpdateManager@@QEAA@XZ @ 0x18032789C
 * Callers:
 *     ??R_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@QEBAXXZ @ 0x18032823C (--R_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@QEBAXXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180327628 (--0-$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@WRL@Microsof.c)
 */

CCachedFileUpdateManager *__fastcall CCachedFileUpdateManager::CCachedFileUpdateManager(CCachedFileUpdateManager *this)
{
  Microsoft::WRL::RuntimeClass<CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::RuntimeClass<CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>(this);
  *((_DWORD *)this + 14) = 3;
  *(_QWORD *)this = &CCachedFileUpdateManager::`vftable';
  *((_QWORD *)this + 2) = &CCachedFileUpdateManager::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 3) = &CCachedFileUpdateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>'};
  *((_QWORD *)this + 4) = &CCachedFileUpdateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IPickerInitializationInfo>'};
  *((_QWORD *)this + 5) = &CCachedFileUpdateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>'};
  *((_QWORD *)this + 41) = &CCachedFileUpdateManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 42) = &CCachedFileUpdateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Storage::Pickers::ICachedFileUpdateManager>'};
  return this;
}
