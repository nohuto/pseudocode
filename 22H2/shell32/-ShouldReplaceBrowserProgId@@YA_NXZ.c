/*
 * XREFs of ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x18012D3D8
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x18008F674 (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18041141C (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180413540 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180012C98 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180012D40 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 */

bool ShouldReplaceBrowserProgId(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetImpl'::`2'::impl,
    1u);
  return IsBrowserReplacementFeaturePresent(v1, v0);
}
