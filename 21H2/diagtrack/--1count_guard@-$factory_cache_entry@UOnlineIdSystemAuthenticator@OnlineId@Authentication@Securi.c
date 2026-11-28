/*
 * XREFs of ??1count_guard@?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA@XZ @ 0x18013FE70
 * Callers:
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::Flighting::ClientAttributes_winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory_::call__lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47__&__::_1_::dtor$0 @ 0x1802C1296 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--Flighting--ClientAttributes_winrt--W.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Management::Deployment::PackageManager_winrt::Windows::Foundation::IActivationFactory_::call__lambda_6aff509e5d472f5d0ad2f00951d0eacf__&__::_1_::dtor$4 @ 0x1802C12BA (_winrt--impl--factory_cache_entry_winrt--Windows--Management--Deployment--PackageManager_winrt--.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_185d34ae98f3b13e8b2e4ac50986a3ed__&__::_1_::dtor$0 @ 0x1802C13C3 (_winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--Web--Core--WebAuthen.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_185d34ae98f3b13e8b2e4ac50986a3ed__&__::_1_::dtor$4 @ 0x1802C13D5 (_winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--Web--Co_ea_1802C13D5.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Management::Deployment::PackageManager_winrt::Windows::Foundation::IActivationFactory_::call__lambda_6aff509e5d472f5d0ad2f00951d0eacf__&__::_1_::dtor$0 @ 0x1802C13E7 (_winrt--impl--factory_cache_entry_winrt--Windows--Management--Deployment--PackageMa_ea_1802C13E7.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest_winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory_::call__lambda_ca475a797f01da32d2f93fb1440880e9__&__::_1_::dtor$4 @ 0x1802C14FE (_winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--Web--Core--WebTokenR.c)
 * Callees:
 *     <none>
 */

volatile signed __int64 *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::count_guard::~count_guard(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  _InterlockedDecrement64(*a1);
  return result;
}
