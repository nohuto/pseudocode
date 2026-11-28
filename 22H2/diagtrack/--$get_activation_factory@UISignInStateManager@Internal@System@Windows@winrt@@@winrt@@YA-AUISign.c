/*
 * XREFs of ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x18017FB8C
 * Callers:
 *     ??$call@AEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA_KAEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@Z @ 0x18017F2A8 (--$call@AEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@-$factory_cache_entry@UUserManager@Inter.c)
 *     ??$call@AEAV_lambda_fc63bfa0e5c424b989e0c33849965e75_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?AUUser@System@Windows@2@AEAV_lambda_fc63bfa0e5c424b989e0c33849965e75_@@@Z @ 0x18017F7C8 (--$call@AEAV_lambda_fc63bfa0e5c424b989e0c33849965e75_@@@-$factory_cache_entry@UUserManager@Inter.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011B27C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     RoGetActivationFactory_0 @ 0x18014BB10 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x1801530D1 (CoIncrementMTAUsage_0.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(
        _QWORD *a1,
        __int64 *a2)
{
  int ActivationFactory_0; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          *a2,
                          (__int64)&winrt::impl::guid_storage<winrt::Windows::System::Internal::ISignInStateManager>::value,
                          (__int64)&v6);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(&pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            *a2,
                            (__int64)&winrt::impl::guid_storage<winrt::Windows::System::Internal::ISignInStateManager>::value,
                            (__int64)&v6);
  }
  winrt::check_hresult(ActivationFactory_0);
  *a1 = v6;
  return a1;
}
