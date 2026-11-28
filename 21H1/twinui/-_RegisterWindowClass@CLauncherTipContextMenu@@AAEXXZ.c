/*
 * XREFs of ?_RegisterWindowClass@CLauncherTipContextMenu@@AAEXXZ @ 0x101177EB
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10117738 (--$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUn.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall CLauncherTipContextMenu::_RegisterWindowClass(CLauncherTipContextMenu *this)
{
  WNDCLASSEXW v1; // [esp+0h] [ebp-30h] BYREF

  memset(&v1.style, 0, 0x300000002CuLL);
  v1.style = 3;
  v1.lpfnWndProc = (WNDPROC)&CWRLImpWndProc<CLauncherTipContextMenu>::s_WndProcBase;
  v1.hInstance = (HINSTANCE)&_ImageBase;
  v1.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  v1.hbrBackground = (HBRUSH)GetStockObject(5);
  v1.lpszClassName = (LPCWSTR)L"LauncherTipWnd";
  v1.cbWndExtra = 4;
  RegisterClassExW(&v1);
}
