/*
 * XREFs of ?ShouldUseSimpleParse@@YA_NW4IconNameVersion@@@Z @ 0x1805A4FC8
 * Callers:
 *     ?CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ @ 0x18014FBD4 (-CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8968 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@.c)
 */

char __fastcall ShouldUseSimpleParse(int a1)
{
  if ( !a1 )
    return 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
    1u);
  return 1;
}
