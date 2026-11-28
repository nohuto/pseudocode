/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B3974
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B2668 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B3A14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@detai.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B3838 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow@@@details@wil@@A.c)
 */

_UNKNOWN **wil::details::FeatureImpl<__WilFeatureTraits_Feature_MeetNow>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        ...)
{
  int v3; // edi
  unsigned int v5; // r8d
  unsigned int v6; // esi
  int v8; // [rsp+50h] [rbp+8h] BYREF
  __int16 v9; // [rsp+54h] [rbp+Ch]
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v3 = a3;
  v5 = *(_DWORD *)a1;
  v6 = a2;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MeetNow>::GetCachedFeatureEnabledState(
                       a1,
                       (signed __int32 *)va);
    v5 = v10;
  }
  LODWORD(v10) = 0;
  v8 = 0;
  BYTE4(v10) = 3;
  v9 = WORD2(v10);
  return wil::details::ReportUsageToService(
           (__int64)a1 + 8,
           0x1ADDAF7u,
           (v5 >> 10) & 1,
           (v5 >> 11) & 1,
           (__int64)&v8,
           v6,
           v3);
}
