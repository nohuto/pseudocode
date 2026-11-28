/*
 * XREFs of ?__private_IsVariantEqual@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QEAA_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@_N@Z @ 0x1800CBB9C
 * Callers:
 *     ?s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SAKPEBUDWORDSetting@@@Z @ 0x1800CBC20 (-s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SAKPEBUDWORDSetting@@@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800CB604 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AE.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QEAAX_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@_K@Z @ 0x1800CBA58 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QEAAX.c)
 */

bool __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::__private_IsVariantEqual(
        volatile signed __int64 *a1,
        unsigned __int8 a2)
{
  char v4; // bl
  unsigned __int64 v6; // [rsp+20h] [rbp-28h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  _DWORD v8[6]; // [rsp+30h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::GetCachedVariantState(a1, (__int64)v8);
  v4 = (v8[0] >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::ReportVariantUsage(
    (unsigned int *)a1,
    v4 == (char)a2,
    a2,
    2,
    v6);
  if ( !v4 && a2 )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::ReportVariantUsage(
      (unsigned int *)a1,
      1u,
      0,
      2,
      v7);
  return v4 == (char)a2;
}
