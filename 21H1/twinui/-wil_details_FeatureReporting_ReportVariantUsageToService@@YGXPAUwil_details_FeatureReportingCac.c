/*
 * XREFs of ?wil_details_FeatureReporting_ReportVariantUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@K@Z @ 0x1012E3A6
 * Callers:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEX_NW4Variant_AutoGameMode@@W4VariantReportingKind@3@I@Z @ 0x1012F7F6 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEX_N.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QAEX_NW4Variant_AutoGameModeProfile@@W4VariantReportingKind@3@I@Z @ 0x1012F878 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QAEX_NW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@I@Z @ 0x1012F8FA (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QAEX_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@I@Z @ 0x10149AED (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QAEX_.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YGHPAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@IK@Z @ 0x1012C1B5 (-wil_details_FeatureReporting_ReportUsageToServiceDirect@@YGHPAUwil_details_FeatureReportingCach.c)
 *     ?wil_details_MapVariantReportingKind@@YG?AW4wil_details_ServiceReportingKind@@W4wil_VariantReportingKind@@HE@Z @ 0x101BBF7D (-wil_details_MapVariantReportingKind@@YG-AW4wil_details_ServiceReportingKind@@W4wil_VariantRepor.c)
 */

void __fastcall wil_details_FeatureReporting_ReportVariantUsageToService(
        int *a1,
        struct _RTL_FEATURE_USAGE_REPORT *a2,
        int a3,
        unsigned int a4,
        const struct FEATURE_LOGGED_TRAITS *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  int v12; // eax
  int v13; // ecx

  if ( a9 )
  {
    v12 = wil_details_MapVariantReportingKind(a7);
    if ( wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, a3, a4, v12, a8, v13) )
    {
      if ( g_wil_details_pfnFeatureLoggingHook )
        ((void (__stdcall *)(unsigned int, const struct FEATURE_LOGGED_TRAITS *, const struct FEATURE_ERROR *, int, const enum wil_ReportingKind *, const enum wil_VariantReportingKind *, unsigned __int8, unsigned int))g_wil_details_pfnFeatureLoggingHook)(
          (unsigned int)a2,
          a5,
          0,
          a6,
          0,
          (const enum wil_VariantReportingKind *)&a9,
          a7,
          1u);
    }
  }
}
