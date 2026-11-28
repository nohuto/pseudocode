/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilePathCharacterMissingQuickAccess@@@details@wil@@QEAA_NXZ @ 0x18012B378
 * Callers:
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x180357AB0 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilePathCharacterMissingQuickAccess@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012B138 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilePathCharac.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilePathCharacterMissingQuickAccess@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012B2D4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilePathCharacterMissingQuickAc.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FilePathCharacterMissingQuickAccess>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FilePathCharacterMissingQuickAccess>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FilePathCharacterMissingQuickAccess>::ReportUsage(
    a1,
    v4 & 1);
  return v2;
}
