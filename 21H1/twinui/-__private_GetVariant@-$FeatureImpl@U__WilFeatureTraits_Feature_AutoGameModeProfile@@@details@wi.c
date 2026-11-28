/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QAE?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@3@_N@Z @ 0x1012F9BC
 * Callers:
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AAEXW4GameModeReason@@PAUGameConfigInfo@@PAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x101DA4D8 (-GetGameModeRequest@BroadcastDVRComponent@@AAEXW4GameModeReason@@PAUGameConfigInfo@@PAU_RM_GAME_.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012ED59 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@w.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QAEX_NW4Variant_AutoGameModeProfile@@W4VariantReportingKind@3@I@Z @ 0x1012F878 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::__private_GetVariant(
        unsigned int *this,
        int a2,
        int a3)
{
  char v4; // bl
  int v5; // ecx
  unsigned int v7; // [esp+8h] [ebp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetCachedVariantState(this, &v7);
  LOBYTE(v7) = (v7 >> 10) & 0x3F;
  v4 = v7;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportVariantUsage(this, 1u, v7, 2, v5);
  return v4;
}
