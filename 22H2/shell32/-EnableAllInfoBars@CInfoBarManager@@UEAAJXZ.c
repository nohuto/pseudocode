/*
 * XREFs of ?EnableAllInfoBars@CInfoBarManager@@UEAAJXZ @ 0x1803F9E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarManager::EnableAllInfoBars(CInfoBarManager *this)
{
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled");
  return 0LL;
}
