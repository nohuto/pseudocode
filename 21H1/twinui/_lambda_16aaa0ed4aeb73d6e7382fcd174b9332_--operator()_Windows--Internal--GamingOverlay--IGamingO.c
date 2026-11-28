/*
 * XREFs of _lambda_16aaa0ed4aeb73d6e7382fcd174b9332_::operator()_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64_ @ 0x10267D8C
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64_::_)(Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64__Microsoft::WRL::FtmBase___lambda_16aaa0ed4aeb73d6e7382fcd174b9332___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64_::Invoke @ 0x10271130 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--ITyp_ea_10271130.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_16aaa0ed4aeb73d6e7382fcd174b9332_::operator()_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64_(
        Microsoft::WRL::AgileRef *this,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // esi
  void *v5[4]; // [esp+10h] [ebp-10h] BYREF

  v5[0] = 0;
  v5[3] = 0;
  v3 = Microsoft::WRL::AgileRef::InternalResolve(this, &_GUID_19ee288b_05be_512f_af2f_665080534721, v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v5[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 12),
           v5[0],
           *a2,
           *a3,
           a3[1]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v5);
  return v3;
}
