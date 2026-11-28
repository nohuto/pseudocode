/*
 * XREFs of ??$get_activation_factory@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180170C20
 * Callers:
 *     ??$call@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?AW4RegionPolicyState@Profile@System@Internal@Windows@2@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@Z @ 0x1801709BC (--$call@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@-$factory_cache_entry@URegionPolicyEvalu.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011AE2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     RoGetActivationFactory_0 @ 0x18014B230 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x180152801 (CoIncrementMTAUsage_0.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  int ActivationFactory_0; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          *a2,
                          (__int64)&winrt::impl::guid_storage<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::value,
                          (__int64)&v6);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(&pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            *a2,
                            (__int64)&winrt::impl::guid_storage<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::value,
                            (__int64)&v6);
  }
  winrt::check_hresult(ActivationFactory_0);
  *a1 = v6;
  return a1;
}
