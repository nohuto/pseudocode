/*
 * XREFs of ?HandleNotification@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAXW4KeyboardSpecificOptionsNotification@@@Z @ 0x1800B8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_UpdateSettings@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800B8568 (-_UpdateSettings@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::_UpdateSettings((SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *)(a1 - 216));
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"IsHwkbTextPredictionWindowButtonChecked");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"IsHwkbTextPredictionInlineButtonChecked");
  }
}
