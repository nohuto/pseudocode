/*
 * XREFs of ??$?RAEBUIActivationFactory@Foundation@Windows@winrt@@@_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@QEBA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z @ 0x180129AB0
 * Callers:
 *     ??$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@Z @ 0x180129884 (--$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@-$factory_cache_entry@UUserProfilePerson.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801290C4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801293D8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall _lambda_006f615e00c2943c5c6e8e79e09e6d9c_::operator()<winrt::Windows::Foundation::IActivationFactory const &>(
        __int64 a1,
        _QWORD *a2)
{
  signed int v3; // eax
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void (__fastcall ***v7)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, void (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)`winrt::impl::call_factory<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory,_lambda_006f615e00c2943c5c6e8e79e09e6d9c_>'::`2'::factory
                                                                                             + 48LL))(
         `winrt::impl::call_factory<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory,_lambda_006f615e00c2943c5c6e8e79e09e6d9c_>'::`2'::factory,
         &v7);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  if ( v7 )
  {
    v6 = 0LL;
    (**v7)(
      v7,
      &winrt::impl::guid_storage<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::value,
      &v6);
    *a2 = v6;
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  }
  else
  {
    *a2 = 0LL;
  }
  if ( v4 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v7);
  return a2;
}
