/*
 * XREFs of ?InitializeWindowClass@FacadeWindow@@AAEJXZ @ 0x103BBA36
 * Callers:
 *     ?RuntimeClassInitialize@FacadeWindow@@QAEJPAUIImmersiveLauncher@@PAUIImmersiveMonitorNotificationService@@PAUISwitchThumbnailDeviceManager@@@Z @ 0x103BBCB1 (-RuntimeClassInitialize@FacadeWindow@@QAEJPAUIImmersiveLauncher@@PAUIImmersiveMonitorNotificatio.c)
 * Callees:
 *     <none>
 */

int __thiscall FacadeWindow::InitializeWindowClass(FacadeWindow *this)
{
  WNDCLASSW WndClass; // [esp+0h] [ebp-28h] BYREF

  WndClass.lpfnWndProc = (WNDPROC)&CWRLImpWndProc<FacadeWindow>::s_WndProcBase;
  WndClass.style = 0;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0;
  WndClass.hbrBackground = 0;
  WndClass.lpszMenuName = 0;
  WndClass.cbWndExtra = 4;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = (LPCWSTR)L"FacadeWindow";
  RegisterClassW(&WndClass);
  return 0;
}
