/*
 * XREFs of ??$Make@VCFileSavePickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileSavePickerUIInternal@@@12@AAVWeakRef@12@@Z @ 0x10306ECF
 * Callers:
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGPAUHSTRING__@@W4HostedActivationType@@@Z @ 0x1030EFFC (-RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGPAUHST.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CFileSavePickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307E8A (--0CFileSavePickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CFileSavePickerUIInternal,Microsoft::WRL::WeakRef &>(
        _DWORD *a1,
        int **a2)
{
  void *v4; // esi
  int v5; // eax
  int *v7; // [esp-4h] [ebp-14h] BYREF

  v7 = std::nothrow;
  *a1 = 0;
  v4 = operator new(0x54u);
  if ( v4 )
  {
    v7 = *a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
    v5 = CFileSavePickerUIInternal::CFileSavePickerUIInternal(v4, v7);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, v5);
  }
  return a1;
}
