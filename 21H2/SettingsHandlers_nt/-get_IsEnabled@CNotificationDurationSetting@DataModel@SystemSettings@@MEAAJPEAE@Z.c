/*
 * XREFs of ?get_IsEnabled@CNotificationDurationSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800576F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNotificationDurationSetting::get_IsEnabled(
        SystemSettings::DataModel::CNotificationDurationSetting *this,
        bool *a2)
{
  *a2 = *((_BYTE *)this + 220) != 0;
  return 0LL;
}
