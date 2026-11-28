/*
 * XREFs of ??$?RAEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@QEBA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@34@@Z @ 0x18011B384
 * Callers:
 *     ??$call@AEAV_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@@Z @ 0x18011B174 (--$call@AEAV_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@@-$factory_cache_entry@UWebAuthentication.c)
 * Callees:
 *     ?GetTokenSilentlyAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebTokenRequest@Core@Web@Authentication@Security@63@AEBUWebAccount@Credentials@Security@63@@Z @ 0x18011B3B0 (-GetTokenSilentlyAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCore.c)
 */

__int64 __fastcall _lambda_185d34ae98f3b13e8b2e4ac50986a3ed_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics const &>(
        _QWORD *a1,
        __int64 a2)
{
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::GetTokenSilentlyAsync(
    &`winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_>'::`2'::factory,
    a2,
    *a1,
    a1[1]);
  return a2;
}
