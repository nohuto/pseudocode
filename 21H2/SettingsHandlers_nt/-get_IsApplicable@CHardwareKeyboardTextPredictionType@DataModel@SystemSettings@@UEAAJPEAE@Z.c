/*
 * XREFs of ?get_IsApplicable@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B9890
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800B92C4 (-_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800BA1E8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePr.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::get_IsApplicable(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this,
        unsigned __int8 *a2)
{
  unsigned int v3; // r8d
  __int64 result; // rax
  int v5; // [rsp+60h] [rbp+8h] BYREF
  char v6; // [rsp+64h] [rbp+Ch]
  __int64 v7; // [rsp+70h] [rbp+18h]
  char v8; // [rsp+78h] [rbp+20h] BYREF

  if ( !*((_BYTE *)this + 256) )
    SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::_InitializeValue(this);
  v3 = `wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl,
                      &v8);
    v3 = v7;
  }
  v5 = 4;
  v6 = 0;
  wil::details::ReportUsageToService(
    (__int64)&unk_180353260,
    0x136C84Bu,
    (v3 >> 10) & 1,
    (v3 >> 11) & 1,
    (__int64)&v5,
    0,
    3);
  result = 0LL;
  *a2 = 0;
  return result;
}
