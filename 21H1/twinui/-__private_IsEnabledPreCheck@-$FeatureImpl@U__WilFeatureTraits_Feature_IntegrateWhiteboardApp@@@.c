/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@details@wil@@QAE_NXZ @ 0x1013BF72
 * Callers:
 *     _anonymous_namespace_::LaunchExternalApp @ 0x10251789 (_anonymous_namespace_--LaunchExternalApp.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A452 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@details@wil@@QAE.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::__private_IsEnabledPreCheck(
        volatile signed __int32 *this)
{
  int v2; // [esp-10h] [ebp-10h]
  int v3; // [esp-Ch] [ebp-Ch]
  int v4; // [esp-8h] [ebp-8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::ReportUsage(this, v2, v3, v4);
  return 1;
}
