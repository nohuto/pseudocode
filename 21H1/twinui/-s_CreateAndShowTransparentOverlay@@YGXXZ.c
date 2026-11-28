/*
 * XREFs of ?s_CreateAndShowTransparentOverlay@@YGXXZ @ 0x1036A180
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z @ 0x103698E0 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall s_CreateAndShowTransparentOverlay()
{
  int v0; // eax
  HWND WindowInBand; // eax
  HWND v2; // esi
  int v3; // [esp-20h] [ebp-54h]
  int v4; // [esp-1Ch] [ebp-50h]
  int SystemMetrics; // [esp-18h] [ebp-4Ch]
  void (__cdecl *v6)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-34h]
  WNDCLASSW WndClass; // [esp+Ch] [ebp-28h] BYREF

  WndClass.style = 512;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 0;
  WndClass.hIcon = 0;
  WndClass.lpszMenuName = 0;
  WndClass.lpfnWndProc = (WNDPROC)&s_OverlayProc;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszClassName = (LPCWSTR)L"Shell_ShareOverlay";
  RegisterClassW(&WndClass);
  SystemMetrics = GetSystemMetrics(79);
  v4 = GetSystemMetrics(78);
  v3 = GetSystemMetrics(77);
  v0 = GetSystemMetrics(76);
  WindowInBand = (HWND)CreateWindowInBand(
                         0x200000,
                         L"Shell_ShareOverlay",
                         0,
                         0x80000000,
                         v0,
                         v3,
                         v4,
                         SystemMetrics,
                         0,
                         0,
                         &_ImageBase,
                         0,
                         14);
  v2 = WindowInBand;
  if ( WindowInBand )
  {
    if ( ShowWindow(WindowInBand, 5) )
      SetTimer(v2, 0x3E800000064uLL, 0, v6);
  }
}
