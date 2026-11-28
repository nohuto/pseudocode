/*
 * XREFs of sub_1800683D8 @ 0x1800683D8
 * Callers:
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ATOM sub_1800683D8()
{
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF

  *(_QWORD *)&WndClass.style = 0LL;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)sub_1800D5820;
  WndClass.cbWndExtra = 8;
  WndClass.hInstance = hInstance;
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"SHELLDLL_DefView";
  return RegisterClassW(&WndClass);
}
