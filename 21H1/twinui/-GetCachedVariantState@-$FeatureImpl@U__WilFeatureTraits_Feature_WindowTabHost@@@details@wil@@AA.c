/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x10149726
 * Callers:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QAEX_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@I@Z @ 0x10149AED (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QAEX_.c)
 *     ?__private_IsVariantEqual@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QAE_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@_N@Z @ 0x10149BCB (-__private_IsVariantEqual@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ @ 0x1012B10D (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1012B56D (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_de.c)
 *     _wil_atomic_uint64_compare_exchange_release@16 @ 0x1012E409 (_wil_atomic_uint64_compare_exchange_release@16.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x10149963 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@A.c)
 */

unsigned int *__thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::GetCachedVariantState(
        unsigned int *this,
        unsigned int *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // edx
  int v7; // ecx
  _DWORD v9[2]; // [esp+10h] [ebp-1Ch] BYREF
  signed __int64 v10; // [esp+18h] [ebp-14h] BYREF
  PVOID v11; // [esp+20h] [ebp-Ch]
  int v12; // [esp+24h] [ebp-8h] BYREF

  do
  {
    *a2 = *this;
    a2[1] = this[1];
    v3 = *a2;
  }
  while ( (*a2 & 4) != 0 && v3 != *this );
  if ( (v3 & 6) != 6 )
  {
    v12 = 0;
    v11 = (PVOID)wil::details::EnsureSubscribedToFeatureConfigurationChanges();
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::GetCurrentVariantState(v9, &v12);
    v4 = *a2;
    v5 = a2[1];
    LODWORD(v10) = *a2;
    HIDWORD(v10) = v5;
    while ( 1 )
    {
      v6 = v4;
      *a2 = v4;
      a2[1] = v5;
      if ( (v4 & 4) == 0 )
      {
        v7 = (LOWORD(v9[0]) ^ (unsigned __int16)v4) & 0xFC00;
        a2[1] = v9[1];
        v6 = ((v12 != 0 ? 4 : 0) | (v4 ^ v7) & 0xFFFFFFFB) ^ (LOWORD(v9[0]) ^ ((v12 != 0 ? 4 : 0) | (unsigned __int16)(v4 ^ v7))) & 0x200;
        *a2 = v6;
      }
      if ( (v4 & 2) == 0 )
        *a2 = v6 ^ (LOWORD(v9[0]) ^ (unsigned __int16)v6) & 0x100 | 2;
      if ( wil_atomic_uint64_compare_exchange_release((volatile signed __int64 *)this, &v10, *(_QWORD *)a2) )
        break;
      v5 = HIDWORD(v10);
      v4 = v10;
    }
    if ( (v10 & 2) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)this,
        3,
        v11);
  }
  return a2;
}
