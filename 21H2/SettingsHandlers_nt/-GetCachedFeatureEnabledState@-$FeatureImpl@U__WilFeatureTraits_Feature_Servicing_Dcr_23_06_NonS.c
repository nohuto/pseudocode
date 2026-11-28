/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_06_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010F6DC
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_07_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18011070C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_07_Non.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001DCE0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18001DDB0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_05_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010E39C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Dcr_23_05_NonSec@@@details@wil@.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Dcr_23_06_NonSec>::GetCachedFeatureEnabledState(
        wil::details *a1,
        signed __int32 *a2)
{
  signed __int32 v2; // eax
  int v5; // ebp
  __int64 (__fastcall *v6)(__int64, __int64, int *); // rax
  int v7; // edx
  char v8; // al
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int16 v11; // bx
  __int16 v12; // bx
  __int16 v13; // ax
  __int16 v14; // ax
  unsigned __int16 v15; // bx
  signed __int32 v16; // eax
  bool v17; // zf
  signed __int32 v18; // r9d
  signed __int32 v19; // edx
  int v20; // r8d
  int v22; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)a1;
  *a2 = *(_DWORD *)a1;
  if ( (v2 & 6) == 6 )
    return a2;
  v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
  v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v7 = v6(45034696LL, 3LL, &v22);
  }
  else
  {
    v7 = 0;
  }
  v8 = v7;
  v9 = v7 & 0xFFFFFF3F;
  v10 = (unsigned __int8)v7 & 0x80;
  v11 = 8 * (v10 | (4 * (v8 & 0x40 | (4 * (v9 & 3)))));
  if ( !v9 )
  {
    v12 = v11 | 0x40;
LABEL_11:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Dcr_23_05_NonSec>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Dcr_23_05_NonSec>::GetImpl'::`2'::impl,
      v10,
      v9);
    v14 = 1;
    goto LABEL_13;
  }
  v13 = 0;
  if ( v9 == 2 )
    v13 = 64;
  v12 = v13 | v11;
  if ( v9 == 2 )
    goto LABEL_11;
  v14 = 0;
LABEL_13:
  v15 = v14 | v12;
  v16 = *a2;
  do
  {
    v17 = v22 == 0;
    v18 = v16;
    *a2 = v16;
    v19 = v16;
    if ( !v17 && (v16 & 2) == 0 )
    {
      v19 = v16 ^ ((unsigned __int16)v16 ^ v15) & 0x9C1 | 2;
      *a2 = v19;
    }
    v20 = v16 & 4;
    if ( (v16 & 4) == 0 )
    {
      v19 = (v15 ^ (unsigned __int16)v19) & 0x400 ^ v19 | 4;
      *a2 = v19;
    }
    v16 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v19, v16);
  }
  while ( v18 != v16 );
  if ( !v20 )
    wil::details::SubscribeFeatureStateCacheToConfigurationChanges((volatile signed __int32 *)a1, 3, v5);
  if ( (*(_BYTE *)a2 & 2) == 0 )
    *a2 ^= (v15 ^ (unsigned __int16)*a2) & 0x9C1;
  return a2;
}
