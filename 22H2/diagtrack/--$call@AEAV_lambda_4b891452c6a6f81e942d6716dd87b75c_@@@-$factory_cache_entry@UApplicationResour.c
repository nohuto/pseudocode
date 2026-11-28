/*
 * XREFs of ??$call@AEAV_lambda_4b891452c6a6f81e942d6716dd87b75c_@@@?$factory_cache_entry@UApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@UIApplicationResourceResolverStatics@2345@@impl@winrt@@QEAA?AUApplicationResourceResolver@StateRepository@Internal@Windows@2@AEAV_lambda_4b891452c6a6f81e942d6716dd87b75c_@@@Z @ 0x18025F93C
 * Callers:
 *     ?Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2345@@Z @ 0x180264408 (-Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011B080 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011B27C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801373F0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     RoGetActivationFactory_0 @ 0x18014BB10 (RoGetActivationFactory_0.c)
 *     WINRT_InterlockedPushEntrySList @ 0x1801530B3 (WINRT_InterlockedPushEntrySList.c)
 *     CoIncrementMTAUsage_0 @ 0x1801530D1 (CoIncrementMTAUsage_0.c)
 *     ?Create@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUApplicationResourceResolver@StateRepository@Internal@Windows@3@AEBUApplication@5673@@Z @ 0x1802643B8 (-Create@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplica.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::call<_lambda_4b891452c6a6f81e942d6716dd87b75c_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int ActivationFactory_0; // eax
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v7; // rax
  char v8; // r14
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-39h] BYREF
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-31h] BYREF
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-19h] BYREF
  CO_MTA_USAGE_COOKIE pCookie[2]; // [rsp+58h] [rbp-1h] BYREF
  HSTRING string; // [rsp+68h] [rbp+Fh] BYREF

  v12 = a2;
  v14[2] = &qword_180396B48;
  _InterlockedIncrement64(&qword_180396B48);
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics,_lambda_4b891452c6a6f81e942d6716dd87b75c_>'::`2'::factory )
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
      &`winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics,_lambda_4b891452c6a6f81e942d6716dd87b75c_>'::`2'::factory,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_180396B48);
    return a2;
  }
  _InterlockedDecrement64(&qword_180396B48);
  v14[0] = L"Windows.Internal.StateRepository.ApplicationResourceResolver";
  v14[1] = 60LL;
  winrt::param::hstring::hstring(&string, (__int64)v14);
  v10 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          (__int64)string,
                          (__int64)&winrt::impl::guid_storage<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::value,
                          (__int64)&v10);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            (__int64)string,
                            (__int64)&winrt::impl::guid_storage<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::value,
                            (__int64)&v10);
  }
  winrt::check_hresult(ActivationFactory_0);
  v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  v11 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  if ( v10 )
  {
    v13 = 0LL;
    (**v10)(v10, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v13);
    v7 = v13;
    v12 = v13;
    if ( v13 )
    {
      v8 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    v7 = 0LL;
    v12 = 0LL;
  }
  v8 = 0;
LABEL_8:
  if ( v7 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
  if ( v8 )
  {
    pCookie[1] = (CO_MTA_USAGE_COOKIE)&qword_180396B48;
    _InterlockedIncrement64(&qword_180396B48);
    v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics,_lambda_4b891452c6a6f81e942d6716dd87b75c_>'::`2'::factory,
            (signed __int64)v10,
            0LL) )
    {
      v11 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180396B50);
      v6 = 0LL;
    }
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
      &`winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics,_lambda_4b891452c6a6f81e942d6716dd87b75c_>'::`2'::factory,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_180396B48);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
      &v11,
      a2,
      *a3);
  }
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11);
  return a2;
}
