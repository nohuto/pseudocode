/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_01_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010E13C
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_02_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010F43C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_02_NonS.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001DCE0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18001DDB0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_01_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801103D0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_01_Non.c)
 */

_UNKNOWN **wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Dcr_23_01_NonSec>::ReportUsage(
        wil::details *a1,
        __int64 a2,
        char a3,
        ...)
{
  unsigned __int32 v3; // r8d
  signed __int32 v5; // edi
  int v6; // r14d
  __int64 v7; // rcx
  signed __int32 v8; // ebx
  signed __int32 v9; // eax
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+80h] [rbp+30h]
  int v13; // [rsp+90h] [rbp+40h] BYREF
  __int64 v14; // [rsp+98h] [rbp+48h] BYREF
  va_list va; // [rsp+98h] [rbp+48h]
  va_list va1; // [rsp+A0h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  LOBYTE(v13) = a3;
  v3 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v5 = *(_DWORD *)a1;
    v12 = *(_DWORD *)a1;
    if ( (*(_BYTE *)a1 & 6) != 6 )
    {
      v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Dcr_23_01_NonSec>::GetCurrentFeatureEnabledState(
        v7,
        &v11,
        &v13);
      while ( 1 )
      {
        v8 = v5;
        v12 = v5;
        if ( v13 && (v5 & 2) == 0 )
        {
          v8 = v5 ^ ((unsigned __int16)v11 ^ (unsigned __int16)v5) & 0x9C1 | 2;
          v12 = v8;
        }
        if ( (v5 & 4) == 0 )
        {
          v8 = ((unsigned __int16)v8 ^ (unsigned __int16)v11) & 0x400 ^ v8 | 4;
          v12 = v8;
        }
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v8, v5);
        if ( v5 == v9 )
          break;
        v5 = v9;
      }
      if ( (v5 & 4) == 0 )
        wil::details::SubscribeFeatureStateCacheToConfigurationChanges((volatile signed __int32 *)a1, 3, v6);
      if ( (v8 & 2) == 0 )
        v12 = ((unsigned __int16)v8 ^ (unsigned __int16)v11) & 0x9C1 ^ v8;
    }
    v3 = v12;
  }
  LODWORD(v14) = 0;
  BYTE4(v14) = 3;
  return wil::details::ReportUsageToService(
           (__int64)a1 + 8,
           0x2AF2C78u,
           (v3 >> 10) & 1,
           (v3 >> 11) & 1,
           (__int64)va,
           1u,
           0);
}
