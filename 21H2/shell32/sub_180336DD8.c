/*
 * XREFs of sub_180336DD8 @ 0x180336DD8
 * Callers:
 *     sub_180330890 @ 0x180330890 (sub_180330890.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ATOM sub_180336DD8()
{
  WNDCLASSEXW v1; // [rsp+20h] [rbp-60h] BYREF

  *(_QWORD *)&v1.cbSize = 80LL;
  *(_QWORD *)&v1.cbClsExtra = 0LL;
  v1.lpszMenuName = 0LL;
  v1.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v1.hInstance = hInstance;
  v1.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v1.lpszClassName = L"OperationStatusWindow";
  v1.hbrBackground = (HBRUSH)6;
  v1.hIcon = LoadIconW(hInstance, (LPCWSTR)0x4170);
  v1.hIconSm = LoadIconW(hInstance, (LPCWSTR)0x4170);
  return RegisterClassExW(&v1);
}
