/*
 * XREFs of ?HandleNotification@CInputTouchpadResetAction@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x18014B120
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchpadResetAction::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 3 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"IsEnabled");
}
