/*
 * XREFs of ??$Make@VCFileOpenPickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AAVWeakRef@12@@Z @ 0x10306DEA
 * Callers:
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Z @ 0x1030EED1 (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4Host.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CFileOpenPickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307C57 (--0CFileOpenPickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CFileOpenPickerUIInternal,Microsoft::WRL::WeakRef &>(
        _DWORD *a1,
        int *a2)
{
  void *v4; // eax
  void *v5; // esi
  int v6; // eax
  int v7; // eax
  int v9[10]; // [esp-4h] [ebp-38h] BYREF
  void *v10; // [esp+24h] [ebp-10h]
  int v11; // [esp+30h] [ebp-4h]

  v9[8] = (int)a1;
  *a1 = 0;
  v9[9] = 1;
  v9[0] = (int)std::nothrow;
  v11 = 1;
  v4 = operator new(0x98u);
  v5 = v4;
  v10 = v4;
  v9[7] = (int)v4;
  if ( v4 )
  {
    v9[6] = (int)v4;
    LOBYTE(v11) = 2;
    v6 = *a2;
    v9[5] = (int)v9;
    v9[0] = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v9);
    LOBYTE(v11) = 2;
    v7 = CFileOpenPickerUIInternal::CFileOpenPickerUIInternal(v5, v9[0]);
    LOBYTE(v11) = 1;
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, v7);
    v5 = 0;
    v10 = 0;
  }
  LOBYTE(v11) = 0;
  if ( v5 )
    operator delete(v5);
  return a1;
}
