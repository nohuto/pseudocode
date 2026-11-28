/*
 * XREFs of ??$call@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@Z @ 0x18011AF68
 * Callers:
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x18011AF38 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011AC30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$?RAEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@34@@Z @ 0x18011B0F4 (--$-RAEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Wind_ea_18011B0F4.c)
 *     ?FindAccountAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebAccountProvider@Credentials@Security@63@AEBUhstring@param@3@@Z @ 0x18011B120 (-FindAccountAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManag.c)
 *     ??$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x18011B690 (--$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180136B10 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x1801527E3 (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::call<_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_ &>(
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
  v11[3] = &qword_180398CB8;
  _InterlockedIncrement64(&qword_180398CB8);
  if ( `winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_>'::`2'::factory )
  {
    _lambda_3216f2301a552497bc4e7a7b9b5c7d4e_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180398CB8);
    return a2;
  }
  _InterlockedDecrement64(&qword_180398CB8);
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
    v11[4] = &qword_180398CB8;
    _InterlockedIncrement64(&qword_180398CB8);
    v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_>'::`2'::factory,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180398CC0);
      v6 = 0LL;
    }
    _lambda_3216f2301a552497bc4e7a7b9b5c7d4e_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180398CB8);
  }
  else
  {
    winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
      &v9,
      a2,
      *a3,
      a3[1]);
  }
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
  return a2;
}
