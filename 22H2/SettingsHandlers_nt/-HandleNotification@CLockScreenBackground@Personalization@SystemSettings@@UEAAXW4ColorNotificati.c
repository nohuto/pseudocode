/*
 * XREFs of ?HandleNotification@CLockScreenBackground@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x180110BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::CLockScreenBackground::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 256),
    L"IsEnabled");
}
