/*
 * XREFs of ?GetPossibleValues@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017D000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::VirtualDesktops::TaskbarFilter::GetPossibleValues(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        struct IInspectable **a2)
{
  return SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper(
           this,
           (SystemSettings::DataModel *)L"SystemSettings_VirtualDesktops_TaskbarFilter_Off",
           (SystemSettings::DataModel *)L"SystemSettings_VirtualDesktops_TaskbarFilter_On",
           a2);
}
