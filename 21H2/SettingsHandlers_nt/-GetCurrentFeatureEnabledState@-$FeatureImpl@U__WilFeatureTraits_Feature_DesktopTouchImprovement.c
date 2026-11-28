/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18008D934
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18008D524 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementF.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsSearchCFR@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18008D7F0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsSearchCFR@@@deta.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax
  int v4; // edx
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // r8d
  int v8; // edi
  _QWORD *result; // rax
  __int64 v10; // [rsp+60h] [rbp+8h]
  int v11; // [rsp+68h] [rbp+10h] BYREF
  __int16 v12; // [rsp+6Ch] [rbp+14h]
  signed __int32 v13; // [rsp+78h] [rbp+20h] BYREF

  BYTE5(v10) = BYTE5(a1);
  v2 = (__int64 (__fastcall *)(__int64, _QWORD))g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v2 = (__int64 (__fastcall *)(__int64, _QWORD))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v4 = v2(21228112LL, 0LL);
  }
  else
  {
    v4 = 0;
  }
  *a2 = 0LL;
  if ( (v4 & 0xFFFFFF3F) != 0 )
  {
    v5 = 0;
    if ( (v4 & 0xFFFFFF3F) == 2 )
      v5 = 64;
  }
  else
  {
    v5 = 64;
  }
  v6 = v5 | (8 * (v4 & 0x80 | (4 * (v4 & 0x40 | (4 * (v4 & 3))))));
  *(_DWORD *)a2 = v6;
  if ( (v6 & 0x40) != 0 )
  {
    v7 = `wil::Feature<__WilFeatureTraits_Feature_SettingsSearchCFR>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsSearchCFR>::GetImpl'::`2'::impl & 4) == 0 )
    {
      v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsSearchCFR>::GetCachedFeatureEnabledState(
                         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsSearchCFR>::GetImpl'::`2'::impl,
                         &v13);
      v7 = v10;
    }
    v11 = 0;
    v8 = 1;
    BYTE4(v10) = 3;
    v12 = WORD2(v10);
    wil::details::ReportUsageToService(
      (__int64)&unk_180345F28,
      0x1400A73u,
      (v7 >> 10) & 1,
      (v7 >> 11) & 1,
      (__int64)&v11,
      1u,
      0);
  }
  else
  {
    v8 = 0;
  }
  *(_DWORD *)a2 &= ~1u;
  result = a2;
  *(_DWORD *)a2 |= v8;
  return result;
}
