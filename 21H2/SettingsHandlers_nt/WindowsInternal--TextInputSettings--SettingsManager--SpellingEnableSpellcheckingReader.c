/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader @ 0x18020F6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader(
        __int64 a1,
        __int64 a2)
{
  return WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader(L"EnableSpellchecking", a2);
}
