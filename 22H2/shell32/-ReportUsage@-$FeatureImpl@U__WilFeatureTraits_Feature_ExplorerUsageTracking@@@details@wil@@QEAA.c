/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerUsageTracking@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180498A4C
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180121358 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerUsageTracking@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180494940 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerUsageTracking@@@.c)
 */

_UNKNOWN **__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerUsageTracking>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2)
{
  __int64 v2; // r8
  unsigned int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v4 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerUsageTracking>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 3;
  return wil::details::ReportUsageToService(
           (__int64)(a1 + 2),
           0x1274CE5u,
           ((unsigned int)v2 >> 10) & 1,
           ((unsigned int)v2 >> 11) & 1,
           (__int64)&v7,
           v4,
           3u,
           1LL);
}
