/*
 * XREFs of ??$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x18011BAE0
 * Callers:
 *     ??$call@AEAV_lambda_53fa2505f09e37dd56b92a11b4a325cf_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_53fa2505f09e37dd56b92a11b4a325cf_@@@Z @ 0x18011A3BC (--$call@AEAV_lambda_53fa2505f09e37dd56b92a11b4a325cf_@@@-$factory_cache_entry@UWebAuthentication.c)
 *     ??$call@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@Z @ 0x18011B3B8 (--$call@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@-$factory_cache_entry@UWebAuthentication.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011B27C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     RoGetActivationFactory_0 @ 0x18014BB10 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x1801530D1 (CoIncrementMTAUsage_0.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>(
        _QWORD *a1,
        _QWORD *a2)
{
  int ActivationFactory_0; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          *a2,
                          &winrt::impl::guid_storage<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::value,
                          &v6);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(&pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            *a2,
                            &winrt::impl::guid_storage<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::value,
                            &v6);
  }
  winrt::check_hresult(ActivationFactory_0);
  *a1 = v6;
  return a1;
}
