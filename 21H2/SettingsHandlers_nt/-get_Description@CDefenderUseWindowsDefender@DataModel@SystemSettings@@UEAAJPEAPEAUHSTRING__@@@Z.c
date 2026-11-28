/*
 * XREFs of ?get_Description@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801848C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderUseWindowsDefender::get_Description(
        SystemSettings::DataModel::CDefenderUseWindowsDefender *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_WindowsDefender_UseWindowsDefenderDescriptionOpen",
           a2,
           a3);
}
