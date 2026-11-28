/*
 * XREFs of ?CaptureDmaApplicability@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801749F0
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180177F20 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1801B0E20 (-StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z.c)
 * Callees:
 *     ??$call@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?AW4RegionPolicyState@Profile@System@Internal@Windows@2@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@Z @ 0x1801709BC (--$call@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@-$factory_cache_entry@URegionPolicyEvalu.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaDefaultNotApplicable@@@details@wil@@QEAA_NXZ @ 0x18017D918 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaDefaultNotApplicable@@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegratedServicesPolicyControl@@@details@wil@@QEAA_NXZ @ 0x18017D954 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IntegratedServicesPolicyControl@@.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::CaptureDmaApplicability(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v2; // rcx
  const char *v3; // r9
  __int64 v4; // rbx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    v4 = 0LL;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegratedServicesPolicyControl>::__private_IsEnabled() )
    {
      v7 = &Microsoft::Diagnostics::LifetimeManager::k_dmaPolicyId;
      v5 = winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_34bbede6597626987f94a13a2f806dfb_ &>(
             v2,
             &v7);
      if ( v5 == 1 )
      {
        *((_QWORD *)this + 313) = 1LL;
      }
      else
      {
        if ( v5 != 2 )
          LOBYTE(v4) = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaDefaultNotApplicable>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaDefaultNotApplicable>::GetImpl'::`2'::impl) == 0;
        *((_QWORD *)this + 313) = v4;
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x70,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v3);
  }
}
