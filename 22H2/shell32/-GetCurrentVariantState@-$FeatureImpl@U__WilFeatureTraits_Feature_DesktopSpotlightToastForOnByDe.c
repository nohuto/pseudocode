/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18014DD48
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014DB74 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDef.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault@@@wil@@@details@wil@@SA_NXZ @ 0x18013E684 (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefa.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x180202278 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 */

unsigned int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::GetCurrentVariantState(
        __int64 a1,
        unsigned int *a2,
        int *a3)
{
  unsigned int FeatureVariant; // eax
  int v5; // esi
  unsigned int v6; // ebx
  bool IsEnabled; // al
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  int *v11; // [rsp+28h] [rbp-20h]
  unsigned int v12; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-14h] BYREF

  v12 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant(
                     (wil::details *)0x2C4088E,
                     3u,
                     (enum FEATURE_CHANGE_TIME)&v13,
                     &v12,
                     a3,
                     v11);
  *(_QWORD *)a2 = 0LL;
  v5 = FeatureVariant & 0x100;
  v6 = FeatureVariant & 0xFFFFFE7F;
  *a2 = (v12 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  IsEnabled = wil::details::RequiredFeatures<wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault>>::IsEnabled();
  v8 = *a2;
  if ( IsEnabled )
  {
    if ( v6 )
    {
      v9 = (v8 ^ (v6 << 12)) & 0x3F000 ^ v8;
      if ( v5 )
      {
        a2[1] = v13;
        goto LABEL_4;
      }
    }
    else
    {
      v9 = v8 & 0xFFFC0FFF | 0x1000;
    }
  }
  else
  {
    v9 = v8 & 0xFFFC0FFF;
  }
  a2[1] = 2000;
LABEL_4:
  *a2 = v9;
  return a2;
}
