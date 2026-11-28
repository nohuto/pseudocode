/*
 * XREFs of ?GetContrastForParams@ImmersiveIcons@@YG?AW4RESOURCE_CONTRAST@@ABULoadIconParams@1@@Z @ 0x103D13F2
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YGJABULoadIconParams@1@PAUIResourceContext@@@Z @ 0x103D22FD (-InitResourceContextForAllThemes@ImmersiveIcons@@YGJABULoadIconParams@1@PAUIResourceContext@@@Z.c)
 *     ?InitResourceContextForLightTheme@ImmersiveIcons@@YGJABULoadIconParams@1@PAUIResourceContext@@@Z @ 0x103D2446 (-InitResourceContextForLightTheme@ImmersiveIcons@@YGJABULoadIconParams@1@PAUIResourceContext@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10152C48 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QAEX_NW4R.c)
 */

int __thiscall ImmersiveIcons::GetContrastForParams(_DWORD *this)
{
  int v2; // ecx
  int v4; // [esp+0h] [ebp-Ch]
  int v5; // [esp+4h] [ebp-8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  v2 = this[9];
  if ( v2 )
    return ImmersiveIcons::ContrastTypeToMrtContrast(v2, this[11]);
  else
    return ImmersiveIcons::GetMrtContrast();
}
