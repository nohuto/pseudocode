/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180045F04
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180045F98 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@d.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PinMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180045E14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PinMigration@@@details@w.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180121358 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PinMigration>::ReportUsage(
        volatile signed __int32 *a1)
{
  volatile unsigned __int32 v1; // r8d
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF
  char v6; // [rsp+4Ch] [rbp-1Ch]

  v1 = *a1;
  if ( (*a1 & 4) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PinMigration>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v4);
    v1 = v4;
  }
  v6 = 3;
  v5 = 0;
  return ((__int64 (__fastcall *)(volatile signed __int32 *, __int64, _QWORD, _QWORD, int *, int, _DWORD, __int64, __int64))wil::details::ReportUsageToService)(
           a1 + 2,
           21157932LL,
           (v1 >> 10) & 1,
           (v1 >> 11) & 1,
           &v5,
           1,
           0,
           1LL,
           v4);
}
