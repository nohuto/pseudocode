/*
 * XREFs of sub_1804E4018 @ 0x1804E4018
 * Callers:
 *     sub_1804E4900 @ 0x1804E4900 (sub_1804E4900.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 */

__int64 sub_1804E4018()
{
  HWND ShellWindow; // rbx

  ShellWindow = GetShellWindow();
  SHGetSetSettings(0LL, 0, 1);
  SendMessageW(ShellWindow, 0x1Au, 0x14uLL, (LPARAM)L"RefreshDesktop");
  return 0LL;
}
