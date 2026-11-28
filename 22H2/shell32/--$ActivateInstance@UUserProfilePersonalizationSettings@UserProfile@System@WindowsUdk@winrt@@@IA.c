/*
 * XREFs of ??$ActivateInstance@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@3@XZ @ 0x180139D44
 * Callers:
 *     ??$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@Z @ 0x18013AD4C (--$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@-$factory_cache_entry@UUserProfilePerson.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1802028B4 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 */

struct IUnknown *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings>(
        __int64 *a1,
        struct IUnknown *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void **); // rbx
  void **v5; // rax
  unsigned int v6; // eax
  struct IUnknown *v8; // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall ***v9)(_QWORD, void *, struct IUnknown **); // [rsp+28h] [rbp-20h] BYREF

  v8 = a2;
  v9 = 0LL;
  v3 = *a1;
  v4 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)*a1 + 48LL);
  v5 = winrt::put_abi((winrt *)&v9, a2);
  v6 = v4(v3, v5);
  winrt::check_hresult(v6);
  if ( v9 )
  {
    v8 = 0LL;
    (**v9)(
      v9,
      &winrt::impl::guid_storage<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::value,
      &v8);
    a2->lpVtbl = (struct IUnknownVtbl *)v8;
  }
  else
  {
    a2->lpVtbl = 0LL;
  }
  winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v9);
  return a2;
}
