/*
 * XREFs of ??$Make@VCCurrentLocationRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCurrentLocationRequest@@@12@AAVWeakRef@12@@Z @ 0x103166A2
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJXZ @ 0x10318C90 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CCurrentLocationRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x1031754C (--0CCurrentLocationRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CCurrentLocationRequest,Microsoft::WRL::WeakRef &>(
        _DWORD *a1,
        int **a2)
{
  void *v4; // esi
  int v5; // eax
  int *v7; // [esp-4h] [ebp-14h] BYREF

  v7 = std::nothrow;
  *a1 = 0;
  v4 = operator new(0x2Cu);
  if ( v4 )
  {
    v7 = *a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
    v5 = CCurrentLocationRequest::CCurrentLocationRequest(v4, v7);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, v5);
  }
  return a1;
}
