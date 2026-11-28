/*
 * XREFs of ?WilApi_GetFeatureVariant@details@wil@@YGIIW4FEATURE_CHANGE_TIME@@PAIPAH2@Z @ 0x1012E354
 * Callers:
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x1012F371 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AA.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x1012F403 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x1012F495 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x10149963 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@A.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge wil::details::WilApi_GetFeatureVariant@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        wil::details *this,
        unsigned int a4,
        enum FEATURE_CHANGE_TIME a5,
        unsigned int *a6,
        int *a7,
        int *a8)
{
  unsigned int (__stdcall *v8)(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *, int *); // esi

  v8 = (unsigned int (__stdcall *)(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *, int *))g_wil_details_internalGetFeatureVariant;
  if ( g_wil_details_internalGetFeatureVariant )
    return ((int (__thiscall *)(unsigned int (__stdcall *)(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *, int *), int, int, wil::details *, unsigned int, enum FEATURE_CHANGE_TIME))v8)(
             v8,
             a2,
             a1,
             this,
             a4,
             a5);
  v8 = g_wil_details_apiGetFeatureVariant;
  if ( g_wil_details_apiGetFeatureVariant )
    return ((int (__thiscall *)(unsigned int (__stdcall *)(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *, int *), int, int, wil::details *, unsigned int, enum FEATURE_CHANGE_TIME))v8)(
             v8,
             a2,
             a1,
             this,
             a4,
             a5);
  else
    return 0;
}
