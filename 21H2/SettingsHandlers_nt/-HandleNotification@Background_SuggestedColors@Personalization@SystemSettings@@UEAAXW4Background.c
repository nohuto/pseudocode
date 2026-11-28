/*
 * XREFs of ?HandleNotification@Background_SuggestedColors@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1800FBD90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::Background_SuggestedColors::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const WCHAR *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( !a2 || a2 == 3 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v3 = L"IsApplicable";
  }
  else
  {
    if ( a2 != 2 )
      return;
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"PossibleValues");
    v3 = L"Value";
    v4 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v3);
}
