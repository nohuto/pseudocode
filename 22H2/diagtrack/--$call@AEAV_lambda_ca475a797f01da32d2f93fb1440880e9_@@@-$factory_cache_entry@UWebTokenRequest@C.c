/*
 * XREFs of ??$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@2@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@Z @ 0x18011AC84
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180278900 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 * Callees:
 *     ?CreateWithPromptType@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@3@AEBUWebAccountProvider@Credentials@893@AEBUhstring@param@3@1AEBW4WebTokenRequestPromptType@567893@@Z @ 0x18011AC0C (-CreateWithPromptType@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011B080 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011B27C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$?RAEBUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a797f01da32d2f93fb1440880e9_@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@AEBUIWebTokenRequestFactory@234567@@Z @ 0x18011B854 (--$-RAEBUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x18014B8BB (WINRT_WindowsCreateStringReference.c)
 *     RoGetActivationFactory_0 @ 0x18014BB10 (RoGetActivationFactory_0.c)
 *     WINRT_InterlockedPushEntrySList @ 0x1801530B3 (WINRT_InterlockedPushEntrySList.c)
 *     CoIncrementMTAUsage_0 @ 0x1801530D1 (CoIncrementMTAUsage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::call<_lambda_ca475a797f01da32d2f93fb1440880e9_ &>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int ActivationFactory_0; // eax
  void (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rsi
  __int64 v10; // rax
  char v11; // r14
  void (__fastcall ***v13)(_QWORD, __int64 *, _QWORD *); // [rsp+30h] [rbp-29h] BYREF
  void (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-21h] BYREF
  _QWORD *v15; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-11h] BYREF
  CO_MTA_USAGE_COOKIE pCookie[2]; // [rsp+58h] [rbp-1h] BYREF
  HSTRING string; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+17h] BYREF

  v15 = a2;
  v16[1] = &qword_180396BD8;
  _InterlockedIncrement64(&qword_180396BD8);
  if ( `winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,_lambda_ca475a797f01da32d2f93fb1440880e9_>'::`2'::factory )
  {
    _lambda_ca475a797f01da32d2f93fb1440880e9_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory const &>(a3);
    _InterlockedDecrement64(&qword_180396BD8);
    return a2;
  }
  _InterlockedDecrement64(&qword_180396BD8);
  if ( WINRT_WindowsCreateStringReference(
         L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
         0x38u,
         &hstringHeader,
         &string) )
  {
    _o_terminate(v6, v5, v7);
    __debugbreak();
  }
  else
  {
    v13 = 0LL;
    ActivationFactory_0 = RoGetActivationFactory_0(
                            string,
                            &winrt::impl::guid_storage<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::value,
                            &v13);
    if ( ActivationFactory_0 != -2147221008 )
      goto LABEL_4;
  }
  CoIncrementMTAUsage_0(pCookie);
  ActivationFactory_0 = RoGetActivationFactory_0(
                          string,
                          &winrt::impl::guid_storage<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::value,
                          &v13);
LABEL_4:
  winrt::check_hresult(ActivationFactory_0);
  v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  v14 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  if ( !v13 )
  {
    v10 = 0LL;
    v15 = 0LL;
    goto LABEL_14;
  }
  v16[0] = 0LL;
  (**v13)(v13, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, v16);
  v10 = v16[0];
  v15 = (_QWORD *)v16[0];
  if ( !v16[0] )
  {
LABEL_14:
    v11 = 0;
    goto LABEL_7;
  }
  v11 = 1;
LABEL_7:
  if ( v10 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v15);
  if ( v11 )
  {
    pCookie[1] = (CO_MTA_USAGE_COOKIE)&qword_180396BD8;
    _InterlockedIncrement64(&qword_180396BD8);
    v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,_lambda_ca475a797f01da32d2f93fb1440880e9_>'::`2'::factory,
            (signed __int64)v13,
            0LL) )
    {
      v14 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180396BE0);
      v9 = 0LL;
    }
    _lambda_ca475a797f01da32d2f93fb1440880e9_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory const &>(a3);
    _InterlockedDecrement64(&qword_180396BD8);
  }
  else
  {
    winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::CreateWithPromptType(
      (__int64 *)&v14,
      a2,
      *(_QWORD **)a3,
      *(_QWORD **)(a3 + 8),
      *(_QWORD **)(a3 + 16),
      *(_DWORD **)(a3 + 24));
  }
  if ( v9 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
  return a2;
}
