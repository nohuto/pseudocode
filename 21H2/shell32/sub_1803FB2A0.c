/*
 * XREFs of sub_1803FB2A0 @ 0x1803FB2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_1803FB2A0()
{
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled");
  return 0LL;
}
