/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485@@@details@wil@@QAE_NXZ @ 0x699987C2
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z @ 0x698A91E1 (-SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z.c)
 *     ?_ReadAssociationElement@@YGJPAUIXmlReader@@PAUAssociationElement@@@Z @ 0x698AE87F (-_ReadAssociationElement@@YGJPAUIXmlReader@@PAUAssociationElement@@@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69997FA6 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserP.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69998240 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485@@@.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::__private_IsEnabled(
        volatile signed __int32 *this)
{
  unsigned __int8 v2; // bl
  int v3; // ecx
  signed __int32 v5; // [esp+8h] [ebp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::GetCachedFeatureEnabledState(
    this,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::ReportUsage(
    this,
    v2,
    v3,
    v3);
  return v2;
}
