/*
 * XREFs of ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180099F30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009A6E8 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::HandleNotification(_BYTE *a1, _DWORD *a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx

  if ( a2[6] == 3 )
  {
    if ( *a2 == 1 )
    {
      a1[968] = 0;
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 + 64);
LABEL_8:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsApplicable");
      return;
    }
    if ( (*a2 & 0xFFFFFFFD) == 0
      && (int)SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList((SystemSettings::DataModel::CNetworkSelectionSetting *)a1) >= 0
      && a1[968] )
    {
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 + 64);
      goto LABEL_8;
    }
  }
}
