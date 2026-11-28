/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18017CD80
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18017C750 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@.c)
 * Callees:
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x180155268 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 */

int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetCurrentVariantState(
        __int64 a1,
        int *a2,
        int *a3)
{
  int FeatureVariant; // eax
  int v5; // r8d
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = HIDWORD(a1);
  v9 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0xDA0F72, 0LL, (__int64)&v11, &v9, a3);
  v5 = FeatureVariant & 0x100;
  v6 = (v9 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  v7 = FeatureVariant & 0xFFFFFE7F;
  if ( v7 && (v6 |= (v7 & 0x3F) << 12, v5) )
    a2[1] = v11;
  else
    a2[1] = 0;
  *a2 = v6;
  return a2;
}
