/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x1012F495
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012EE48 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@.c)
 * Callees:
 *     ?WilApi_GetFeatureVariant@details@wil@@YGIIW4FEATURE_CHANGE_TIME@@PAIPAH2@Z @ 0x1012E354 (-WilApi_GetFeatureVariant@details@wil@@YGIIW4FEATURE_CHANGE_TIME@@PAIPAH2@Z.c)
 */

unsigned int *__stdcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetCurrentVariantState(
        unsigned int *a1,
        enum FEATURE_CHANGE_TIME a2)
{
  int FeatureVariant; // eax
  unsigned int v3; // ecx
  unsigned int v4; // edx
  unsigned int *v6; // [esp+0h] [ebp-14h]
  int *v7; // [esp+4h] [ebp-10h]
  int *v8; // [esp+8h] [ebp-Ch]
  unsigned int v9; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v10; // [esp+10h] [ebp-4h] BYREF

  v10 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant(
                     0,
                     14290802,
                     (wil::details *)&v9,
                     (unsigned int)&v10,
                     a2,
                     v6,
                     v7,
                     v8);
  v3 = v10;
  *a1 = 0;
  v4 = ((FeatureVariant & 0x80) != 0 ? 0x200 : 0) | (v3 != 0 ? 0x100 : 0) | *a1 & 0xFFFF00FF;
  if ( (FeatureVariant & 0xFFFFFE7F) != 0 && (v4 |= (FeatureVariant & 0x3F) << 10, (FeatureVariant & 0x100) != 0) )
    a1[1] = v9;
  else
    a1[1] = 0;
  *a1 = v4;
  return a1;
}
