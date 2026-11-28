/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012EC6A
 * Callers:
 *     ?GetVariantData@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEIXZ @ 0x1012F527 (-GetVariantData@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEIXZ.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEX_NW4Variant_AutoGameMode@@W4VariantReportingKind@3@I@Z @ 0x1012F7F6 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEX_N.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAE?AW4Variant_AutoGameMode@@W4VariantReportingKind@3@_N@Z @ 0x1012F97C (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAE-.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ @ 0x1012B10D (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1012B56D (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_de.c)
 *     _wil_atomic_uint64_compare_exchange_release@16 @ 0x1012E409 (_wil_atomic_uint64_compare_exchange_release@16.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x1012F371 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AA.c)
 */

unsigned int *__thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState(
        unsigned int *this,
        unsigned int *a2)
{
  unsigned int v3; // eax
  void *v4; // ebx
  unsigned int v5; // eax
  int v6; // ecx
  unsigned int v7; // ebx
  int v8; // ecx
  unsigned int v9; // edx
  int v10; // eax
  _DWORD v12[2]; // [esp+10h] [ebp-1Ch] BYREF
  unsigned __int64 i; // [esp+18h] [ebp-14h] BYREF
  PVOID v14; // [esp+20h] [ebp-Ch]
  int v15; // [esp+24h] [ebp-8h] BYREF

  do
  {
    *a2 = *this;
    a2[1] = this[1];
    v3 = *a2;
  }
  while ( (*a2 & 4) != 0 && v3 != *this );
  if ( (v3 & 6) != 6 )
  {
    v15 = 0;
    v4 = (void *)wil::details::EnsureSubscribedToFeatureConfigurationChanges();
    v14 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::GetCurrentVariantState(v12, &v15);
    v5 = a2[1];
    v6 = -(v4 != 0);
    v7 = *a2;
    v8 = v15 & v6;
    v15 = v8;
    for ( i = __PAIR64__(v5, v7); ; v7 = i )
    {
      v9 = v7;
      *a2 = v7;
      a2[1] = v5;
      if ( (v7 & 4) == 0 )
      {
        v10 = v7 ^ (LOWORD(v12[0]) ^ (unsigned __int16)v7) & 0xFC00;
        a2[1] = v12[1];
        v9 = ((v8 != 0 ? 4 : 0) | v10 & 0xFFFFFFFB) ^ (LOWORD(v12[0]) ^ ((v8 != 0 ? 4 : 0) | (unsigned __int16)v10)) & 0x200;
        *a2 = v9;
      }
      if ( (v7 & 2) == 0 )
        *a2 = v9 ^ (LOWORD(v12[0]) ^ (unsigned __int16)v9) & 0x100 | 2;
      if ( wil_atomic_uint64_compare_exchange_release(
             (volatile signed __int64 *)this,
             (signed __int64 *)&i,
             *(_QWORD *)a2) )
      {
        break;
      }
      v8 = v15;
      v5 = HIDWORD(i);
    }
    if ( (i & 2) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)this,
        0,
        v14);
  }
  return a2;
}
