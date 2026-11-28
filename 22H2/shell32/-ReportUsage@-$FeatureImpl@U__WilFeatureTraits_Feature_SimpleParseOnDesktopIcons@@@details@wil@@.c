/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8968
 * Callers:
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z @ 0x180035CD4 (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180046FFC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005FA70 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1805A4850 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1805A4DCC (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosit.c)
 *     ?ShouldUseSimpleParse@@YA_NW4IconNameVersion@@@Z @ 0x1805A4FC8 (-ShouldUseSimpleParse@@YA_NW4IconNameVersion@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C8A10 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcon.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180121358 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
        _DWORD *a1,
        unsigned __int8 a2)
{
  __int64 v2; // r8
  int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v4 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetCachedFeatureEnabledState(
                      a1,
                      &v6);
    v6 = v2;
  }
  v7 = 2;
  v8 = 3;
  return ((__int64 (__fastcall *)(_DWORD *, __int64, _QWORD, _QWORD, int *, int, int, __int64, __int64))wil::details::ReportUsageToService)(
           a1 + 2,
           20670392LL,
           ((unsigned int)v2 >> 10) & 1,
           ((unsigned int)v2 >> 11) & 1,
           &v7,
           v4,
           3,
           1LL,
           v6);
}
