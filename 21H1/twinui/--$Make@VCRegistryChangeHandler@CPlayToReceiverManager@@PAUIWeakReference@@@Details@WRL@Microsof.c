/*
 * XREFs of ??$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PAUIWeakReference@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCRegistryChangeHandler@CPlayToReceiverManager@@@12@$$QAPAUIWeakReference@@@Z @ 0x100F7D17
 * Callers:
 *     ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AAEXXZ @ 0x100F7BAC (-_InitializeRegistryMonitor@CPlayToReceiverManager@@AAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x100A56FF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CPlayToReceiverManager::CRegistryChangeHandler,IWeakReference *>(
        _DWORD *a1,
        int *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v6; // edi

  *a1 = 0;
  v4 = operator new(0x10u, (const struct std::nothrow_t *)std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v4);
    *v5 = &CPlayToReceiverManager::CRegistryChangeHandler::`vftable';
    v5[3] = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v5 + 3);
    if ( *a1 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a1 + 8))(*(_DWORD *)(*(_DWORD *)*a1 + 8), *a1);
    *a1 = v5;
  }
  return a1;
}
