/*
 * XREFs of sub_18023E74C @ 0x18023E74C
 * Callers:
 *     sub_18040E6F0 @ 0x18040E6F0 (sub_18040E6F0.c)
 *     sub_1804606BC @ 0x1804606BC (sub_1804606BC.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 */

__int64 __fastcall sub_18023E74C(HWND hwnd)
{
  if ( !dword_180705EE8 )
  {
    dword_180705EE8 = RegisterWindowMessageW(L"QueryCancelAutoPlay");
    if ( !IsDesktopExplorerProcess() )
      ChangeWindowMessageFilterEx(hwnd, dword_180705EE8, 1u, 0LL);
  }
  return dword_180705EE8;
}
