/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x10149963
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x10149726 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AA.c)
 * Callees:
 *     ?WilApi_GetFeatureVariant@details@wil@@YGIIW4FEATURE_CHANGE_TIME@@PAIPAH2@Z @ 0x1012E354 (-WilApi_GetFeatureVariant@details@wil@@YGIIW4FEATURE_CHANGE_TIME@@PAIPAH2@Z.c)
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_20H2_Enablement@@@wil@@@details@wil@@SG_NXZ @ 0x10149A20 (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_20H2_Enablement@@@wil@@@det.c)
 */

unsigned int *__stdcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::GetCurrentVariantState(
        unsigned int *a1,
        enum FEATURE_CHANGE_TIME a2)
{
  int FeatureVariant; // eax
  unsigned int v3; // edx
  int v4; // ebx
  unsigned int v5; // esi
  char IsEnabled; // al
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int *v10; // [esp+0h] [ebp-18h]
  int *v11; // [esp+4h] [ebp-14h]
  int *v12; // [esp+8h] [ebp-10h]
  unsigned int v13; // [esp+10h] [ebp-8h] BYREF
  unsigned int v14; // [esp+14h] [ebp-4h] BYREF

  v14 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant(
                     3,
                     25292146,
                     (wil::details *)&v13,
                     (unsigned int)&v14,
                     a2,
                     v10,
                     v11,
                     v12);
  v3 = v14;
  v4 = FeatureVariant & 0x100;
  *a1 = 0;
  a1[1] = 0;
  v5 = FeatureVariant & 0xFFFFFE7F;
  *a1 = ((v3 != 0 ? 0x100 : 0) | *a1 & 0xFFFFFEFF) ^ ((unsigned __int16)(4 * FeatureVariant) ^ ((v3 != 0 ? 0x100 : 0) | (unsigned __int16)*a1)) & 0x200;
  IsEnabled = wil::details::RequiredFeatures<wil::Feature<__WilFeatureTraits_Feature_20H2_Enablement>>::IsEnabled();
  v7 = *a1;
  if ( IsEnabled )
  {
    if ( v5 )
    {
      v8 = ((unsigned __int16)v7 ^ (unsigned __int16)((_WORD)v5 << 10)) & 0xFC00 ^ v7;
      if ( v4 )
        a1[1] = v13;
      else
        a1[1] = 0;
    }
    else
    {
      a1[1] = 0;
      v8 = v7 & 0xFFFF03FF | 0x800;
    }
  }
  else
  {
    a1[1] = 0;
    v8 = v7 & 0xFFFF03FF;
  }
  *a1 = v8;
  return a1;
}
