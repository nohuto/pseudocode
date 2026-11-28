/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800CB868
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800CB604 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AE.c)
 * Callees:
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_20H2_Enablement@@@wil@@@details@wil@@SA_NXZ @ 0x1800CB934 (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_20H2_Enablement@@@wil@@@det.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x180157128 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 */

unsigned int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::GetCurrentVariantState(
        __int64 a1,
        unsigned int *a2,
        int *a3)
{
  unsigned int FeatureVariant; // eax
  int v5; // esi
  unsigned int v6; // ebx
  char IsEnabled; // al
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int *result; // rax
  int *v11; // [rsp+28h] [rbp-10h]
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+44h] [rbp+Ch]
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  v13 = HIDWORD(a1);
  v12 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant(
                     (wil::details *)0x181ED72,
                     3u,
                     (enum FEATURE_CHANGE_TIME)&v14,
                     &v12,
                     a3,
                     v11);
  *(_QWORD *)a2 = 0LL;
  v5 = FeatureVariant & 0x100;
  v6 = FeatureVariant & 0xFFFFFE7F;
  *a2 = (v12 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  IsEnabled = wil::details::RequiredFeatures<wil::Feature<__WilFeatureTraits_Feature_20H2_Enablement>>::IsEnabled();
  v8 = *a2;
  if ( IsEnabled )
  {
    if ( v6 )
    {
      v9 = (v8 ^ (v6 << 12)) & 0x3F000 ^ v8;
      if ( v5 )
        a2[1] = v14;
      else
        a2[1] = 0;
    }
    else
    {
      a2[1] = 0;
      v9 = v8 & 0xFFFC0FFF | 0x2000;
    }
  }
  else
  {
    a2[1] = 0;
    v9 = v8 & 0xFFFC0FFF;
  }
  result = a2;
  *a2 = v9;
  return result;
}
