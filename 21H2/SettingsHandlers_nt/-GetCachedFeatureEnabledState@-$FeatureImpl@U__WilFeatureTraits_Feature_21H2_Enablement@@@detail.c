/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_21H2_Enablement@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180204928
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_21H2_Enablement@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802046AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_21H2_Enablement@@@details@wil@@QE.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001DCE0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18001DDB0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_21H2_Rollback@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020460C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_21H2_Rollback@@@details@wil@@QEAA.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_21H2_Enablement>::GetCachedFeatureEnabledState(
        wil::details *a1,
        signed __int32 *a2)
{
  signed __int32 v2; // eax
  int v5; // ebp
  __int64 (__fastcall *v6)(__int64, __int64, int *); // rax
  int v7; // edx
  __int16 v8; // di
  __int16 v9; // ax
  __int16 v10; // ax
  unsigned __int16 v11; // di
  signed __int32 v12; // eax
  bool v13; // zf
  signed __int32 v14; // r9d
  signed __int32 v15; // edx
  int v16; // r8d
  int v18; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)a1;
  *a2 = *(_DWORD *)a1;
  if ( (v2 & 6) != 6 )
  {
    v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState
      || (v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
    {
      v7 = v6(32252862LL, 3LL, &v18);
    }
    else
    {
      v7 = 0;
    }
    v8 = 8 * (v7 & 0x80 | (4 * (v7 & 0x40 | (4 * (v7 & 3)))));
    if ( (v7 & 0xFFFFFF3F) != 0 )
    {
      v9 = 0;
      if ( (v7 & 0xFFFFFF3F) == 2 )
        v9 = 64;
      v8 |= v9;
    }
    v10 = (v8 & 0x40) != 0
       && wil::details::FeatureImpl<__WilFeatureTraits_Feature_21H2_Rollback>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_21H2_Rollback>::GetImpl'::`2'::impl);
    v11 = v10 | v8;
    v12 = *a2;
    do
    {
      v13 = v18 == 0;
      v14 = v12;
      *a2 = v12;
      v15 = v12;
      if ( !v13 && (v12 & 2) == 0 )
      {
        v15 = v12 ^ (v11 ^ (unsigned __int16)v12) & 0x9C1 | 2;
        *a2 = v15;
      }
      v16 = v12 & 4;
      if ( (v12 & 4) == 0 )
      {
        v15 = (v11 ^ (unsigned __int16)v15) & 0x400 ^ v15 | 4;
        *a2 = v15;
      }
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v15, v12);
    }
    while ( v14 != v12 );
    if ( !v16 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges((volatile signed __int32 *)a1, 3, v5);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *a2 ^= (v11 ^ (unsigned __int16)*a2) & 0x9C1;
  }
  return a2;
}
