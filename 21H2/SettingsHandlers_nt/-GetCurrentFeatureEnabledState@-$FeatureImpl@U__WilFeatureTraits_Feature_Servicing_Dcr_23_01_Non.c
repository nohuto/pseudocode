/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_01_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801103D0
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_01_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010E13C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_01_NonSec@@@details@wil@.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_22_12_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010F300 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_22_12_NonS.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Dcr_23_01_NonSec>::GetCurrentFeatureEnabledState(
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
    v4 = v2(45034616LL, 3LL);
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
    v7 = `wil::Feature<__WilFeatureTraits_Feature_Servicing_Dcr_22_12_NonSec>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_Servicing_Dcr_22_12_NonSec>::GetImpl'::`2'::impl & 4) == 0 )
    {
      v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Dcr_22_12_NonSec>::GetCachedFeatureEnabledState(
                         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Dcr_22_12_NonSec>::GetImpl'::`2'::impl,
                         &v12);
      v7 = v11;
    }
    BYTE4(v10) = 3;
    v8 = 1;
    LODWORD(v10) = 0;
    wil::details::ReportUsageToService(
      (__int64)&unk_180346298,
      0x2AF2C3Du,
      (v7 >> 10) & 1,
      (v7 >> 11) & 1,
      (__int64)&v10,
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
