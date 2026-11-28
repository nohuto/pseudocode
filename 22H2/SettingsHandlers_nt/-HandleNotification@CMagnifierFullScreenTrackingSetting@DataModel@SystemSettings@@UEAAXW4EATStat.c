/*
 * XREFs of ?HandleNotification@CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180067E30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x180067928 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::HandleNotification(__int64 a1)
{
  char IsMagnifierInMode; // al

  IsMagnifierInMode = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(2);
  if ( *(_BYTE *)(a1 + 80) != IsMagnifierInMode )
  {
    *(_BYTE *)(a1 + 80) = IsMagnifierInMode;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"IsApplicable");
  }
}
