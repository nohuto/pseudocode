/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18012F208
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012ED54 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDMLiteBackportV2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180130544 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CDMLiteBackportV2@@@details@wil@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801305FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTResourceLoader@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180130638 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MRTResourceLoader@@@details@wil@@.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x180202278 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 */

unsigned int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::GetCurrentVariantState(
        __int64 a1,
        unsigned int *a2,
        int *a3)
{
  unsigned int FeatureVariant; // eax
  int v5; // esi
  unsigned int v6; // ebx
  bool v7; // al
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  int *v11; // [rsp+28h] [rbp-20h]
  unsigned int v12; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-14h] BYREF

  v12 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant(
                     (wil::details *)0x2EEC92C,
                     3u,
                     (enum FEATURE_CHANGE_TIME)&v13,
                     &v12,
                     a3,
                     v11);
  *(_QWORD *)a2 = 0LL;
  v5 = FeatureVariant & 0x100;
  v6 = FeatureVariant & 0xFFFFFE7F;
  *a2 = (v12 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  v7 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTResourceLoader>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MRTResourceLoader>::GetImpl'::`2'::impl)
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::GetImpl'::`2'::impl)
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDMLiteBackportV2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CDMLiteBackportV2>::GetImpl'::`2'::impl);
  v8 = *a2;
  if ( v7 )
  {
    if ( v6 )
    {
      v9 = (v8 ^ (v6 << 12)) & 0x3F000 ^ v8;
      if ( v5 )
        a2[1] = v13;
      else
        a2[1] = 0;
    }
    else
    {
      a2[1] = 0;
      v9 = v8 & 0xFFFC0FFF | 0x1000;
    }
  }
  else
  {
    a2[1] = 0;
    v9 = v8 & 0xFFFC0FFF;
  }
  *a2 = v9;
  return a2;
}
