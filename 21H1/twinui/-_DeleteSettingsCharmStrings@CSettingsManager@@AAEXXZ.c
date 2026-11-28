/*
 * XREFs of ?_DeleteSettingsCharmStrings@CSettingsManager@@AAEXXZ @ 0x102135AA
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QAEJPAVCConnectedSearchTransport@@PBG@Z @ 0x10212E34 (-RuntimeClassInitialize@CSettingsManager@@QAEJPAVCConnectedSearchTransport@@PBG@Z.c)
 *     ?SetUseConnectedSearch@CSettingsManager@@QAEJ_N@Z @ 0x10213499 (-SetUseConnectedSearch@CSettingsManager@@QAEJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CSettingsManager::_DeleteSettingsCharmStrings(CSettingsManager *this)
{
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchImpressumTitle");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchImpressumUrl");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchICPTitle");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchTOUUrl");
}
