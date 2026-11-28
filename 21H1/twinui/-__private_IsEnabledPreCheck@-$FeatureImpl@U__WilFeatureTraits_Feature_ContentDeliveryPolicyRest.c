/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x101533A3
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YG_NXZ @ 0x103EEB6D (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YG_NXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x101532B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck(
        volatile signed __int32 *this,
        int a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    this,
    1u,
    (int)this,
    (int)this);
  return 1;
}
