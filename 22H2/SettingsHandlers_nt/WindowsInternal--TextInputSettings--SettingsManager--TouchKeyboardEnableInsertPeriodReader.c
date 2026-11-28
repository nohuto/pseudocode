/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader @ 0x18020D790
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18020D5FC (WindowsInternal--TextInputSettings--SettingsManager--_TouchKeyboardGetBoolValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader(
        __int64 a1,
        int *a2,
        int a3)
{
  return WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
           a1,
           (__int64)L"EnableDoubleTapSpace",
           a3,
           a1,
           a2);
}
