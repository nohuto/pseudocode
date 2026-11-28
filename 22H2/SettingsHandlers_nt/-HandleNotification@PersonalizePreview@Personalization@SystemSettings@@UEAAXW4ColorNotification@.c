/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x180120B20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 240),
      L"TaskbarColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"TaskbarOpacity");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"StartColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"StartOpacity");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"StartTextColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"WindowColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"TileColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"WindowBackgroundColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"WindowMenubar");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"WindowMenubarColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"WindowMenubarTextColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"WindowTextColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"BackgroundColor");
  }
}
