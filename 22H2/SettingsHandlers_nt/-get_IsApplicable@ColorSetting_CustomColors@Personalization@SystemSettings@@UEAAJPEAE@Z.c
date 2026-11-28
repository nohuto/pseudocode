/*
 * XREFs of ?get_IsApplicable@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180103940
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800FCB84 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationColorChoo.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  signed __int32 v5[6]; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF
  char v7; // [rsp+74h] [rbp+1Ch]
  __int64 v8; // [rsp+78h] [rbp+20h]

  v2 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v8 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetCachedFeatureEnabledState(
                      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetImpl'::`2'::impl,
                      v5);
    v2 = v8;
  }
  v6 = 0;
  v7 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180344178,
    0x612EA0u,
    (v2 >> 10) & 1,
    (v2 >> 11) & 1,
    (__int64)&v6,
    1u,
    3);
  result = 0LL;
  *a2 = 1;
  return result;
}
