/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800463A8
 * Callers:
 *     ?ShouldUseFriendlyDates@@YA_NXZ @ 0x180046384 (-ShouldUseFriendlyDates@@YA_NXZ.c)
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18020FF00 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x180214FEC (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 *     wistd::__function::__func__lambda_7cacfc938b73f2df354bb8cde1c74847__bool___cdecl(void)_::operator() @ 0x1803C60B0 (wistd--__function--__func__lambda_7cacfc938b73f2df354bb8cde1c74847__bool___cdecl(void)_--operato.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180046294 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180121358 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v3; // edi
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v8);
    v8 = v5;
  }
  v10 = 0;
  v9 = 1;
  return ((__int64 (__fastcall *)(volatile signed __int32 *, __int64, _QWORD, _QWORD, int *, int, int, __int64, __int64))wil::details::ReportUsageToService)(
           a1 + 2,
           13705666LL,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           &v9,
           v6,
           v3,
           1LL,
           v8);
}
