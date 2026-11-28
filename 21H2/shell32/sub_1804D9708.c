/*
 * XREFs of sub_1804D9708 @ 0x1804D9708
 * Callers:
 *     sub_1804DA654 @ 0x1804DA654 (sub_1804DA654.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18057DBC8 @ 0x18057DBC8 (sub_18057DBC8.c)
 */

HWND sub_1804D9708()
{
  DWORD v0; // ebx
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  memset(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)sub_1804DA500;
  WndClass.hInstance = hInstance;
  WndClass.lpszClassName = L"MSGlobalFolderOptionsStub";
  sub_18057DBC8(0LL, 166LL, 1LL, &WndClass.hIcon);
  RegisterClassW(&WndClass);
  v0 = 128;
  if ( (unsigned int)sub_18005AE28() )
    v0 = 4194432;
  return sub_180076EC0(
           v0,
           L"MSGlobalFolderOptionsStub",
           &Default,
           0,
           0x80000000,
           0x80000000,
           0,
           0,
           0LL,
           0LL,
           hInstance,
           0LL);
}
