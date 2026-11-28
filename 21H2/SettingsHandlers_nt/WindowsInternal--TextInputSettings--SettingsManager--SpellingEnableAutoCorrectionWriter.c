/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionWriter @ 0x18020F690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionWriter(
        __int64 a1,
        _DWORD *a2,
        HKEY *a3)
{
  return WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter(L"EnableAutocorrection", a2, a3);
}
