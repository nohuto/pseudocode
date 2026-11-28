/*
 * XREFs of ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B7910
 * Callers:
 *     ?GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800B7780 (-GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B7840 (-get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B78D0 (-get_IsEnabled@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180056114 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     SystemSettings::DataModel::__GetValue @ 0x1800B70DC (SystemSettings--DataModel--__GetValue.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B9288 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovem_ea_1800B9288.c)
 */

void __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this)
{
  char IsEnabled; // al
  __int64 v3; // rcx
  unsigned __int8 v4; // bl
  const WCHAR *v5; // r10
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 208) = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl);
  v3 = *((_QWORD *)this + 11);
  if ( IsEnabled )
  {
    v4 = *(_BYTE *)(v3 + 48);
    if ( (int)SHRegGetBOOL(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
                (const WCHAR *)L"ConvertibleSlateModeChanged",
                &v6) >= 0
      && v6 )
    {
      v4 = 1;
    }
    v5 = *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL);
  }
  else
  {
    v5 = *(const WCHAR **)(v3 + 32);
    v4 = *(_BYTE *)(v3 + 48);
  }
  *((_BYTE *)this + 209) = SystemSettings::DataModel::__GetValue(v5, L"Software\\Microsoft\\TabletTip\\1.7", v4, 1);
  *((_BYTE *)this + 210) = 1;
}
