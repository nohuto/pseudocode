/*
 * XREFs of ?get_Description@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180186150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::get_Description(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_FindMyDevice_Actionbox",
           a2,
           a3);
}
