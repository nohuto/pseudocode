/*
 * XREFs of ?s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SGKPBUDWORDSetting@@@Z @ 0x10149C30
 * Callers:
 *     <none>
 * Callees:
 *     _SHRegGetUSDWORDW@12 @ 0x100B6CD7 (_SHRegGetUSDWORDW@12.c)
 *     ?__private_IsVariantEqual@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QAE_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@_N@Z @ 0x10149BCB (-__private_IsVariantEqual@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@.c)
 */

int __thiscall CImmersiveSettingsCache::s_MultiTaskingAltTabFilterDefault(void *this, const struct DWORDSetting *a2)
{
  int v2; // esi
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  v2 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::__private_IsVariantEqual(
         `wil::Feature<__WilFeatureTraits_Feature_WindowTabHost>::GetImpl'::`2'::impl,
         1,
         (int)this,
         (int)this) )
  {
    v2 = 0;
  }
  else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::__private_IsVariantEqual(
               `wil::Feature<__WilFeatureTraits_Feature_WindowTabHost>::GetImpl'::`2'::impl,
               2,
               v3,
               v3) )
  {
    v2 = 3;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::__private_IsVariantEqual(
           `wil::Feature<__WilFeatureTraits_Feature_WindowTabHost>::GetImpl'::`2'::impl,
           3,
           v4,
           v4) )
    {
      v2 = 2;
    }
    else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::__private_IsVariantEqual(
                 `wil::Feature<__WilFeatureTraits_Feature_WindowTabHost>::GetImpl'::`2'::impl,
                 4,
                 v5,
                 v5) )
    {
      v2 = *((_DWORD *)a2 + 3);
    }
  }
  return SHRegGetUSDWORDW(*((_DWORD *)a2 + 1), *((HKEY *)a2 + 2), v2);
}
