/*
 * XREFs of ??$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@Z @ 0x1801193B0
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1801196C8 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 * Callees:
 *     ??$?RAEBUICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@QEBA?AUClientAttributes@Flighting@Internal@Windows@winrt@@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x180119C24 (--$-RAEBUICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@_lambda_45e2a1c2b0.c)
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUClientAttributes@Flighting@Internal@Windows@3@AEBUhstring@param@3@0@Z @ 0x180119C50 (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011AC30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011AE2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x18014AFDB (WINRT_WindowsCreateStringReference.c)
 *     RoGetActivationFactory_0 @ 0x18014B230 (RoGetActivationFactory_0.c)
 *     WINRT_InterlockedPushEntrySList @ 0x1801527E3 (WINRT_InterlockedPushEntrySList.c)
 *     CoIncrementMTAUsage_0 @ 0x180152801 (CoIncrementMTAUsage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::call<_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int ActivationFactory_0; // eax
  void (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v10; // rax
  char v11; // r14
  void (__fastcall ***v13)(_QWORD, __int64 *, _QWORD *); // [rsp+20h] [rbp-60h] BYREF
  void (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-48h] BYREF
  CO_MTA_USAGE_COOKIE pCookie[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-20h] BYREF

  v15 = a2;
  v16[1] = &qword_180398A28;
  _InterlockedIncrement64(&qword_180398A28);
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory,_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_>'::`2'::factory )
  {
    _lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_::operator()<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180398A28);
    return a2;
  }
  _InterlockedDecrement64(&qword_180398A28);
  if ( WINRT_WindowsCreateStringReference(
         L"Windows.Internal.Flighting.ClientAttributes",
         0x2Bu,
         &hstringHeader,
         &string) )
  {
    _o_terminate(v6, v5, v7);
    __debugbreak();
  }
  v13 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          string,
                          &winrt::impl::guid_storage<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::value,
                          &v13);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            string,
                            &winrt::impl::guid_storage<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::value,
                            &v13);
  }
  winrt::check_hresult(ActivationFactory_0);
  v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  v14 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  if ( v13 )
  {
    v16[0] = 0LL;
    (**v13)(v13, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, v16);
    v10 = v16[0];
    v15 = v16[0];
    if ( v16[0] )
    {
      v11 = 1;
      goto LABEL_10;
    }
  }
  else
  {
    v10 = 0LL;
    v15 = 0LL;
  }
  v11 = 0;
LABEL_10:
  if ( v10 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v15);
  if ( v11 )
  {
    pCookie[1] = (CO_MTA_USAGE_COOKIE)&qword_180398A28;
    _InterlockedIncrement64(&qword_180398A28);
    v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory,_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_>'::`2'::factory,
            (signed __int64)v13,
            0LL) )
    {
      v14 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
      v9 = 0LL;
    }
    _lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_::operator()<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180398A28);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
      &v14,
      a2,
      *a3,
      a3[1]);
  }
  if ( v9 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
  return a2;
}
