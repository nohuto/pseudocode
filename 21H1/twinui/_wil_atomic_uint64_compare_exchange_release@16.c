/*
 * XREFs of _wil_atomic_uint64_compare_exchange_release@16 @ 0x1012E409
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012EC6A (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AAE.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012ED59 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@w.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012EE48 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x10149726 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AA.c)
 * Callees:
 *     <none>
 */

int __fastcall wil_atomic_uint64_compare_exchange_release(
        volatile signed __int64 *a1,
        signed __int64 *a2,
        signed __int64 a3)
{
  signed __int64 v3; // rax
  unsigned int v4; // edi
  signed __int64 v5; // rax
  unsigned int v8; // [esp+10h] [ebp-4h]

  v3 = *a2;
  v4 = *(_DWORD *)a2;
  v8 = HIDWORD(v3);
  v5 = _InterlockedCompareExchange64(a1, a3, v3);
  if ( v5 == __PAIR64__(v8, v4) )
    return 1;
  *a2 = v5;
  return 0;
}
