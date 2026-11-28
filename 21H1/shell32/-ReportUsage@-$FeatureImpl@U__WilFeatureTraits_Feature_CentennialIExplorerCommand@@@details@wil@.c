/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69995FA5
 * Callers:
 *     ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AAE?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z @ 0x699046C2 (-_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AAE-AW4MULTI_SELECT_MODEL@@IW4ACTIVATION.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990470E (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x699047CF (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z @ 0x69921685 (-GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AAE?AW4ACTIVATION_MODEL@@I@Z @ 0x69922C6A (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AAE-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69C2CE2F (-AddCloudFilesVerbs@CRegistryVerbArray@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69995E24 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerComma.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6[3]; // [esp+8h] [ebp-18h] BYREF
  _WORD v7[2]; // [esp+14h] [ebp-Ch] BYREF
  char v8; // [esp+18h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
            this,
            v6);
  v7[0] = 4;
  v8 = 3;
  v7[1] = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x561BE2u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)v7,
    a2,
    3,
    1u);
}
