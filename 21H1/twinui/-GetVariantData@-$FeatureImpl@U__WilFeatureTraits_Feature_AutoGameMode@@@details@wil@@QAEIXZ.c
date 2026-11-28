/*
 * XREFs of ?GetVariantData@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEIXZ @ 0x1012F527
 * Callers:
 *     ?IsGameModeGame@BroadcastDVRComponent@@AAE_NPAUGameConfigInfo@@PAW4GameModeReason@@@Z @ 0x101DAEF1 (-IsGameModeGame@BroadcastDVRComponent@@AAE_NPAUGameConfigInfo@@PAW4GameModeReason@@@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012EC6A (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AAE.c)
 */

unsigned int __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::GetVariantData(
        unsigned int *this)
{
  unsigned int v2[2]; // [esp+0h] [ebp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState(this, v2);
  return v2[1];
}
