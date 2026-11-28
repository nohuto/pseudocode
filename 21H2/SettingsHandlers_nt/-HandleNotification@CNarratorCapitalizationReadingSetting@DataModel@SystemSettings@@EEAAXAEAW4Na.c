/*
 * XREFs of ?HandleNotification@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x18006F800
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2)
{
  if ( *(_DWORD *)a2 == 4 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this + 32),
      L"DisplayWarning");
}
