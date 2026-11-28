/*
 * XREFs of ??0CFileSavePickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1802FB530
 * Callers:
 *     ??0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1802FB478 (--0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1802FB5E8 (--0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFileSavePickerUIBase::CFileSavePickerUIBase(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rcx

  *(_QWORD *)(a1 + 8) = &Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>::`vftable';
  *(_QWORD *)a1 = &CFileSavePickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileSavePickerUI'};
  *(_QWORD *)(a1 + 8) = &CFileSavePickerUIBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>>'};
  *(_BYTE *)(a1 + 24) = 0;
  v4 = (__int64 *)(a1 + 32);
  *v4 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4);
  *(_QWORD *)(a1 + 40) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 48));
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 72));
  InitializeSRWLock((PSRWLOCK)(a1 + 80));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return a1;
}
