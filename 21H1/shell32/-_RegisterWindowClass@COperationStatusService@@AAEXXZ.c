/*
 * XREFs of ?_RegisterWindowClass@COperationStatusService@@AAEXXZ @ 0x69B2937A
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AAEJXZ @ 0x69B248EE (-_EnsureStatusView@COperationStatusService@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COperationStatusService::_RegisterWindowClass(COperationStatusService *this)
{
  WNDCLASSEXW v1; // [esp+4h] [ebp-34h] BYREF

  v1.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v1.style = 0;
  v1.cbClsExtra = 0;
  v1.cbWndExtra = 0;
  v1.lpszMenuName = 0;
  v1.cbSize = 48;
  v1.hInstance = g_hinst;
  v1.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  v1.hbrBackground = (HBRUSH)6;
  v1.lpszClassName = L"OperationStatusWindow";
  v1.hIcon = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  v1.hIconSm = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  RegisterClassExW(&v1);
}
