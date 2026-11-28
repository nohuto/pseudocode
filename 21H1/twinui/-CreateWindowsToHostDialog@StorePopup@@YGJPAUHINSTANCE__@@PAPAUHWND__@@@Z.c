/*
 * XREFs of ?CreateWindowsToHostDialog@StorePopup@@YGJPAUHINSTANCE__@@PAPAUHWND__@@@Z @ 0x103A9E28
 * Callers:
 *     ?ShowDialog@StorePopup@@YGJPBGIIIAAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x103AA2CC (-ShowDialog@StorePopup@@YGJPBGIIIAAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall StorePopup::CreateWindowsToHostDialog(HINSTANCE a1, HWND *a2)
{
  LONG v3; // esi
  LONG v4; // ebx
  HMONITOR v5; // edx
  HWND WindowInBand; // eax
  void *v7; // [esp+0h] [ebp-68h]
  unsigned int v8; // [esp+4h] [ebp-64h]
  const char *v9; // [esp+8h] [ebp-60h]
  WNDCLASSW WndClass; // [esp+Ch] [ebp-5Ch] BYREF
  HWND *v11; // [esp+34h] [ebp-34h]
  HINSTANCE v12; // [esp+38h] [ebp-30h]
  tagMONITORINFO mi; // [esp+3Ch] [ebp-2Ch] BYREF
  int retaddr; // [esp+6Ch] [ebp+4h]

  v12 = a1;
  v11 = a2;
  *a2 = 0;
  if ( _InterlockedCompareExchange(&dword_1043B9CC, 0, 1) )
  {
    WndClass.lpfnWndProc = (WNDPROC)DefWindowProcW;
    WndClass.style = 0;
    WndClass.cbClsExtra = 0;
    WndClass.cbWndExtra = 0;
    memset(&WndClass.hIcon, 0, 16);
    WndClass.hInstance = a1;
    WndClass.lpszClassName = (LPCWSTR)L"LMHostWindow";
    if ( !RegisterClassW(&WndClass) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
               v7,
               v8,
               v9);
  }
  v3 = 0;
  v4 = 0;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( v5 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24u);
    if ( GetMonitorInfoW(v5, &mi) )
    {
      v4 = mi.rcMonitor.left + (mi.rcMonitor.right - mi.rcMonitor.left) / 2;
      v3 = mi.rcMonitor.top + (mi.rcMonitor.bottom - mi.rcMonitor.top) / 2;
    }
  }
  WindowInBand = (HWND)CreateWindowInBand(0, L"LMHostWindow", 0, 0x80000000, v4, v3, 0, 0, 0, 0, v12, 0, 3);
  *v11 = WindowInBand;
  if ( !WindowInBand )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
             v7,
             v8,
             v9);
  ShowWindow(WindowInBand, 1);
  return 0;
}
