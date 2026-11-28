/*
 * XREFs of sub_18046FD60 @ 0x18046FD60
 * Callers:
 *     sub_18046FE84 @ 0x18046FE84 (sub_18046FE84.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     Shell_NotifyIconW @ 0x1800B1670 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18028A320 @ 0x18028A320 (sub_18028A320.c)
 */

BOOL __fastcall sub_18046FD60(__int64 a1, HWND a2)
{
  HICON *v2; // rbx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-E0h] BYREF

  v2 = (HICON *)(a1 + 8);
  sub_18028A320(SIID_DRIVECD, 0x100u, (HICON *)(a1 + 8));
  memset(&Data, 0, sizeof(Data));
  Data.hIcon = *v2;
  Data.cbSize = 976;
  Data.hWnd = a2;
  Data.uFlags = 23;
  Data.uCallbackMessage = 1125;
  LoadStringW(hInstance, 0xC3C9u, Data.szTip, 128);
  sub_180092E30(Data.szInfo, 256LL, (__int64)Data.szTip);
  Data.uTimeout = 10000;
  LoadStringW(hInstance, 0xC3CAu, Data.szInfoTitle, 64);
  Data.dwInfoFlags = 1;
  return Shell_NotifyIconW(0, &Data);
}
