/*
 * XREFs of ??$call@AEAV_lambda_a805222407f0bc72fdbd819320124401_@@@?$factory_cache_entry@UHostShellExecuteRequest@System@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUHostShellExecuteRequest@System@Internal@Windows@2@AEAV_lambda_a805222407f0bc72fdbd819320124401_@@@Z @ 0x1801FD6D8
 * Callers:
 *     ?PopulateHostShellExecuteRequest@@YA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBU_SHELLEXECUTEINFOW@@@Z @ 0x180200570 (-PopulateHostShellExecuteRequest@@YA-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180116BD7 (WINRT_InterlockedPushEntrySList.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18014D094 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUHostShellExecuteRequest@System@Internal@23@XZ @ 0x1801FCB5C (--$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x1801FD8C4 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801FDE20 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::HostShellExecuteRequest,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_a805222407f0bc72fdbd819320124401_ &>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  char v4; // di
  bool v5; // zf
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v8[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp-10h] BYREF

  v8[0] = (__int64)a2;
  v8[3] = (__int64)&qword_180701D78;
  _InterlockedIncrement64(&qword_180701D78);
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::System::HostShellExecuteRequest,winrt::Windows::Foundation::IActivationFactory,_lambda_a805222407f0bc72fdbd819320124401_>'::`2'::factory )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::System::HostShellExecuteRequest>(
      &`winrt::impl::call_factory<winrt::Windows::Internal::System::HostShellExecuteRequest,winrt::Windows::Foundation::IActivationFactory,_lambda_a805222407f0bc72fdbd819320124401_>'::`2'::factory,
      a2);
    _InterlockedDecrement64(&qword_180701D78);
    return a2;
  }
  _InterlockedDecrement64(&qword_180701D78);
  v8[1] = (__int64)L"Windows.Internal.System.HostShellExecuteRequest";
  v8[2] = 47LL;
  winrt::param::hstring::hstring(string);
  winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v11, string);
  if ( v11 )
  {
    v10 = 0LL;
    (**v11)(v11, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v10);
    v3 = v10;
    v8[0] = v10;
    if ( v10 )
    {
      v4 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    v3 = 0LL;
    v8[0] = 0LL;
  }
  v4 = 0;
LABEL_6:
  if ( v3 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v8);
  if ( v4 )
  {
    v8[4] = (__int64)&qword_180701D78;
    _InterlockedIncrement64(&qword_180701D78);
    v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Internal::System::HostShellExecuteRequest,winrt::Windows::Foundation::IActivationFactory,_lambda_a805222407f0bc72fdbd819320124401_>'::`2'::factory,
            (signed __int64)v11,
            0LL) )
    {
      v11 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180701D80);
      v6 = 0LL;
    }
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::System::HostShellExecuteRequest>(
      &`winrt::impl::call_factory<winrt::Windows::Internal::System::HostShellExecuteRequest,winrt::Windows::Foundation::IActivationFactory,_lambda_a805222407f0bc72fdbd819320124401_>'::`2'::factory,
      a2);
    _InterlockedDecrement64(&qword_180701D78);
    v5 = v6 == 0LL;
  }
  else
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::System::HostShellExecuteRequest>(
      &v11,
      a2);
    v5 = v11 == 0LL;
  }
  if ( !v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11);
  return a2;
}
