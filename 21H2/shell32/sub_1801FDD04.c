/*
 * XREFs of sub_1801FDD04 @ 0x1801FDD04
 * Callers:
 *     sub_1801FDE94 @ 0x1801FDE94 (sub_1801FDE94.c)
 *     sub_1802DCB80 @ 0x1802DCB80 (sub_1802DCB80.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HWND __fastcall sub_1801FDD04(__int64 a1)
{
  int v1; // ebx
  DWORD v2; // esi
  HWND v3; // rdi
  int v5; // [rsp+64h] [rbp-35h]
  WNDCLASSW WndClass; // [rsp+70h] [rbp-29h] BYREF

  v5 = HIDWORD(a1);
  v1 = a1;
  *(_QWORD *)&WndClass.style = 0LL;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)sub_1801FDBC0;
  WndClass.cbWndExtra = 8;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(0);
  WndClass.lpszClassName = L"StubWindow32";
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  RegisterClassW(&WndClass);
  v2 = 0x40000;
  if ( (unsigned int)sub_18005AE28() )
    v2 = 4456448;
  v3 = sub_180076EC0(v2, L"StubWindow32", &pszStart, 0, v1, v5, 0, 0, 0LL, 0LL, WndClass.hInstance, 0LL);
  if ( !v3 && GetLastError() == 1400 )
    return sub_180076EC0(v2, L"StubWindow32", &pszStart, 0, v1, v5, 0, 0, 0LL, 0LL, WndClass.hInstance, 0LL);
  return v3;
}
