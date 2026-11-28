/*
 * XREFs of sub_1803E1598 @ 0x1803E1598
 * Callers:
 *     sub_1803DEF6C @ 0x1803DEF6C (sub_1803DEF6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int16 sub_1803E1598()
{
  int ClassInfo; // eax
  HCURSOR CursorW; // rax
  tagWNDCLASSEXW wcx; // [rsp+20h] [rbp-68h] BYREF

  memset(&wcx, 0, sizeof(wcx));
  ClassInfo = GetClassInfoExW(hInstance, L"ViewControlClass", &wcx);
  if ( !ClassInfo )
  {
    wcx.cbSize = 80;
    wcx.lpfnWndProc = (WNDPROC)sub_1803E19D0;
    wcx.hInstance = hInstance;
    wcx.style = 131104;
    wcx.cbWndExtra = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.hCursor = CursorW;
    wcx.lpszClassName = L"ViewControlClass";
    LOWORD(ClassInfo) = RegisterClassExW(&wcx);
  }
  return ClassInfo;
}
