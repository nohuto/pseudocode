/*
 * XREFs of sub_1803E98C0 @ 0x1803E98C0
 * Callers:
 *     sub_1803E8C60 @ 0x1803E8C60 (sub_1803E8C60.c)
 *     sub_1803E8ECC @ 0x1803E8ECC (sub_1803E8ECC.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

HWND __fastcall sub_1803E98C0(LPVOID a1)
{
  int v2; // eax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  memset(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)sub_1803EA290;
  WndClass.hInstance = hInstance;
  WndClass.lpszClassName = L"TrackContextMenuClass";
  RegisterClassW(&WndClass);
  v2 = sub_18005AE28();
  return sub_180076EC0(
           v2 != 0 ? 0x400000 : 0,
           L"TrackContextMenuClass",
           &pszStart,
           0x80000000,
           0,
           0,
           0,
           0,
           0LL,
           0LL,
           0LL,
           a1);
}
