/*
 * XREFs of ?ShouldReplaceBrowserProgId@@YG_NXZ @ 0x699982B4
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z @ 0x698A91E1 (-SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x69991EC4 (-IsBrowserReplacementFeaturePresent@@YG_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999215C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details.c)
 */

bool __thiscall ShouldReplaceBrowserProgId(void *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetImpl'::`2'::impl,
    1u,
    (int)this,
    (int)this);
  return IsBrowserReplacementFeaturePresent();
}
