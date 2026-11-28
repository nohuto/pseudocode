/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAE?AW4Variant_AutoGameMode@@W4VariantReportingKind@3@_N@Z @ 0x1012F97C
 * Callers:
 *     ?IsGameModeGame@BroadcastDVRComponent@@AAE_NPAUGameConfigInfo@@PAW4GameModeReason@@@Z @ 0x101DAEF1 (-IsGameModeGame@BroadcastDVRComponent@@AAE_NPAUGameConfigInfo@@PAW4GameModeReason@@@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012EC6A (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AAE.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEX_NW4Variant_AutoGameMode@@W4VariantReportingKind@3@I@Z @ 0x1012F7F6 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEX_N.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::__private_GetVariant(
        unsigned int *this,
        int a2,
        int a3)
{
  char v4; // bl
  int v5; // ecx
  unsigned int v7; // [esp+8h] [ebp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState(this, &v7);
  LOBYTE(v7) = (v7 >> 10) & 0x3F;
  v4 = v7;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::ReportVariantUsage(this, 1u, v7, 2, v5);
  return v4;
}
