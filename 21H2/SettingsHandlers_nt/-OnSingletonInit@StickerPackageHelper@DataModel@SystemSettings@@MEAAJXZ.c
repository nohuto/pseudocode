/*
 * XREFs of ?OnSingletonInit@StickerPackageHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BB550
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800BA5D0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@.c)
 */

__int64 __fastcall SystemSettings::DataModel::StickerPackageHelper::OnSingletonInit(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  unsigned int v1; // r8d
  int v3; // [rsp+58h] [rbp+10h] BYREF
  char v4; // [rsp+5Ch] [rbp+14h]
  __int64 v5; // [rsp+60h] [rbp+18h]
  signed __int32 v6; // [rsp+68h] [rbp+20h] BYREF

  v1 = `wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetCachedFeatureEnabledState(
                      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl,
                      &v6);
    v1 = v5;
  }
  v3 = 0;
  v4 = 0;
  wil::details::ReportUsageToService(
    (__int64)&unk_180346030,
    0xC64842u,
    (v1 >> 10) & 1,
    (v1 >> 11) & 1,
    (__int64)&v3,
    0,
    3);
  return 0LL;
}
