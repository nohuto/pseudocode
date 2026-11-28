/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Feeds_LockScreenContent@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18010F4CC
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Feeds_LockScreenContent@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010E2FC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Feeds_LockScreenContent@.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56309635@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18010D0F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56309635@@@details@wil@@QEAA_NW4R.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_24_10_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010F37C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_24_10_NonSec@.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Feeds_LockScreenContent>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v4; // edx
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // r8d
  int v8; // edi
  _QWORD *result; // rax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h]
  signed __int32 v12; // [rsp+78h] [rbp+20h] BYREF

  v10 = a1;
  v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v4 = v2(53252378LL, 3LL);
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
  if ( (v6 & 0x40) == 0 )
    goto LABEL_13;
  v7 = `wil::Feature<__WilFeatureTraits_Feature_Standalone_24_10_NonSec>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Standalone_24_10_NonSec>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_24_10_NonSec>::GetCachedFeatureEnabledState(
                       (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Standalone_24_10_NonSec>::GetImpl'::`2'::impl,
                       &v12);
    v7 = v11;
  }
  BYTE4(v10) = 3;
  v8 = 1;
  LODWORD(v10) = 0;
  wil::details::ReportUsageToService(
    (__int64)&unk_180344398,
    0x2AF2D2Du,
    (v7 >> 10) & 1,
    (v7 >> 11) & 1,
    (__int64)&v10,
    1u,
    0);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_56309635>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_56309635>::GetImpl'::`2'::impl) )
LABEL_13:
    v8 = 0;
  *(_DWORD *)a2 &= ~1u;
  result = a2;
  *(_DWORD *)a2 |= v8;
  return result;
}
