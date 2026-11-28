/*
 * XREFs of ??$call@AEAV_lambda_53fa2505f09e37dd56b92a11b4a325cf_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_53fa2505f09e37dd56b92a11b4a325cf_@@@Z @ 0x18011A3BC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_30f51d7baa6ebc8bab053e5cff3d4765__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider___::_Do_call @ 0x18027A570 (std--_Func_impl_no_alloc__lambda_30f51d7baa6ebc8bab053e5cff3d4765__winrt--Windows--_ea_18027A570.c)
 * Callees:
 *     ??$?RAEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_53fa2505f09e37dd56b92a11b4a325cf_@@QEBA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@34@@Z @ 0x18011A548 (--$-RAEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@_.c)
 *     ?FindAccountProviderAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@0@Z @ 0x18011A574 (-FindAccountProviderAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationC.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011B080 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x18011BAE0 (--$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801373F0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x1801530B3 (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::call<_lambda_53fa2505f09e37dd56b92a11b4a325cf_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v7; // rax
  char v8; // r14
  void (__fastcall ***v9)(_QWORD, __int64 *, _QWORD *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v11[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v10 = a2;
  v11[3] = &qword_180396C18;
  _InterlockedIncrement64(&qword_180396C18);
  if ( `winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_53fa2505f09e37dd56b92a11b4a325cf_>'::`2'::factory )
  {
    _lambda_53fa2505f09e37dd56b92a11b4a325cf_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180396C18);
    return a2;
  }
  _InterlockedDecrement64(&qword_180396C18);
  v11[1] = L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager";
  v11[2] = 69LL;
  winrt::param::hstring::hstring(string);
  winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>(
    &v9,
    string);
  v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  if ( v9 )
  {
    v11[0] = 0LL;
    (**v9)(v9, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, v11);
    v7 = v11[0];
    v10 = v11[0];
    if ( v11[0] )
    {
      v8 = 1;
      goto LABEL_7;
    }
  }
  else
  {
    v7 = 0LL;
    v10 = 0LL;
  }
  v8 = 0;
LABEL_7:
  if ( v7 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  if ( v8 )
  {
    v11[4] = &qword_180396C18;
    _InterlockedIncrement64(&qword_180396C18);
    v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_53fa2505f09e37dd56b92a11b4a325cf_>'::`2'::factory,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180396C20);
      v6 = 0LL;
    }
    _lambda_53fa2505f09e37dd56b92a11b4a325cf_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180396C18);
  }
  else
  {
    winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountProviderAsync(
      &v9,
      a2,
      *a3,
      a3[1]);
  }
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
  return a2;
}
