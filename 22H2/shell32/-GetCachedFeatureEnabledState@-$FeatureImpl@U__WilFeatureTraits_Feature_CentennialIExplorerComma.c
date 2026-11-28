/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180045A28
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008A310 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012AF6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180045C34 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerComm.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18008CFA8 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x18008E6F8 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  unsigned int v6; // edi
  signed __int32 v7; // eax
  int v8; // edx
  signed __int32 v9; // r8d
  signed __int32 v10; // ecx
  int v11; // edx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int i; // [rsp+28h] [rbp-20h] BYREF

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 6) != 6 )
  {
    v6 = dword_1807019CC;
    if ( !dword_1807019CC )
      v6 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCurrentFeatureEnabledState(
      a1,
      &v12,
      &i);
    v7 = *a2;
    v8 = v6 != 0 ? i : 0;
    for ( i = v8; ; v8 = i )
    {
      *a2 = v7;
      v9 = v7;
      v10 = v7;
      if ( v8 && (v7 & 2) == 0 )
      {
        v10 = v7 ^ ((unsigned __int16)v12 ^ (unsigned __int16)v7) & 0x9C1 | 2;
        *a2 = v10;
      }
      v11 = v7 & 4;
      if ( (v7 & 4) == 0 )
      {
        v10 = ((unsigned __int16)v12 ^ (unsigned __int16)v10) & 0x400 ^ v10 | 4;
        *a2 = v10;
      }
      v7 = _InterlockedCompareExchange(a1, v10, v7);
      if ( v9 == v7 )
        break;
    }
    if ( !v11 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        &wil::details::g_enabledStateManager,
        a1,
        0LL,
        v6);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *a2 ^= ((unsigned __int16)v12 ^ (unsigned __int16)*a2) & 0x9C1;
  }
  return a2;
}
