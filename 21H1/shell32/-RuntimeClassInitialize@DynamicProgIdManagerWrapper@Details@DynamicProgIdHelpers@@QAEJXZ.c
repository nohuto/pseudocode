/*
 * XREFs of ?RuntimeClassInitialize@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@QAEJXZ @ 0x699894F0
 * Callers:
 *     ??$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@$$V@Details@WRL@Microsoft@@YGJPAPAUIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@Z @ 0x6998844E (--$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdM.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DynamicProgIdSupport@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69989456 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DynamicProgIdSupport@@@details@wil@@QAEX_.c)
 */

int __thiscall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::RuntimeClassInitialize(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DynamicProgIdSupport>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DynamicProgIdSupport>::GetImpl'::`2'::impl,
    0,
    (int)this,
    (int)this);
  return 0;
}
