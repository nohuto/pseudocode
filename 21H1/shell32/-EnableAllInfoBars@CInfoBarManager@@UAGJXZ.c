/*
 * XREFs of ?EnableAllInfoBars@CInfoBarManager@@UAGJXZ @ 0x69BC4F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CInfoBarManager::EnableAllInfoBars(CInfoBarManager *this)
{
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled");
  return 0;
}
