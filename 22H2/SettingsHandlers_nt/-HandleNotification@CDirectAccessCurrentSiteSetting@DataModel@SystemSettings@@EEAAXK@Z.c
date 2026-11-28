/*
 * XREFs of ?HandleNotification@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAXK@Z @ 0x180090E60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::HandleNotification(
        SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this - 208),
    L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
