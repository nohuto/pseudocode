/*
 * XREFs of ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800B7270
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B7578 (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B9408 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePr.c)
 */

bool __fastcall SystemSettings::DataModel::CKeyboardSetting::GetValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  unsigned int v2; // r8d
  int v4; // [rsp+60h] [rbp+8h] BYREF
  char v5; // [rsp+64h] [rbp+Ch]
  __int64 v6; // [rsp+68h] [rbp+10h]
  char v7; // [rsp+70h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 242) )
    SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(this);
  v2 = `wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl,
                      &v7);
    v2 = v6;
  }
  v4 = 4;
  v5 = 0;
  wil::details::ReportUsageToService(
    (__int64)&unk_180351250,
    0x136C84Bu,
    (v2 >> 10) & 1,
    (v2 >> 11) & 1,
    (__int64)&v4,
    0,
    3);
  return *((_BYTE *)this + 241);
}
