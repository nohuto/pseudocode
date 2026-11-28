/*
 * XREFs of ?__private_IsVariantEqual@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QAE_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@_N@Z @ 0x10149BCB
 * Callers:
 *     ?s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SGKPBUDWORDSetting@@@Z @ 0x10149C30 (-s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SGKPBUDWORDSetting@@@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x10149726 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AA.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QAEX_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@I@Z @ 0x10149AED (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QAEX_.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::__private_IsVariantEqual(
        unsigned int *this,
        int a2,
        int a3,
        int a4)
{
  unsigned int *CachedVariantState; // eax
  char v6; // bl
  int v7; // ecx
  int v8; // ecx
  unsigned int *v10; // [esp+8h] [ebp-8h] BYREF

  CachedVariantState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::GetCachedVariantState(
                         this,
                         (unsigned int *)&v10);
  v6 = ((unsigned int)v10 >> 10) & 0x3F;
  LOBYTE(CachedVariantState) = v6 == (char)a2;
  v10 = CachedVariantState;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::ReportVariantUsage(
    this,
    v6 == (char)a2,
    a2,
    2,
    v7);
  if ( !v6 && (_BYTE)a2 )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::ReportVariantUsage(this, 1u, 0, 2, v8);
  return (char)v10;
}
