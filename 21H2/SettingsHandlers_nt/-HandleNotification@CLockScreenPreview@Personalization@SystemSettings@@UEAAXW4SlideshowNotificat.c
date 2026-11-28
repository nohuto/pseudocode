/*
 * XREFs of ?HandleNotification@CLockScreenPreview@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18011A590
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180117784 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@det.c)
 */

void __fastcall SystemSettings::Personalization::CLockScreenPreview::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rcx
  const WCHAR *v5; // rdx
  unsigned int v6; // r8d
  signed __int32 v7[10]; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+80h] [rbp+18h] BYREF
  char v9; // [rsp+84h] [rbp+1Ch]
  __int64 v10; // [rsp+88h] [rbp+20h]

  if ( !a2 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    v5 = L"IsSlideshowEnabled";
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v5);
    return;
  }
  v6 = `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetCachedFeatureEnabledState(
                       (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
                       v7);
    v6 = v10;
  }
  v8 = 4;
  v9 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180346438,
    0xA836A7u,
    (v6 >> 10) & 1,
    (v6 >> 11) & 1,
    (__int64)&v8,
    1u,
    3);
  if ( a2 == 6 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    v5 = L"Value";
    goto LABEL_7;
  }
}
