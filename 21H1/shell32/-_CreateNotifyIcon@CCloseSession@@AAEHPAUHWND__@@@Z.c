/*
 * XREFs of ?_CreateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z @ 0x69C1C356
 * Callers:
 *     ?_TipThreadProc@CCloseSession@@AAEKXZ @ 0x69C1C441 (-_TipThreadProc@CCloseSession@@AAEKXZ.c)
 * Callees:
 *     _Shell_NotifyIconW@8 @ 0x69926F90 (_Shell_NotifyIconW@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z @ 0x69AA0CBE (-GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z.c)
 */

BOOL __thiscall CCloseSession::_CreateNotifyIcon(HICON *this, HWND a2)
{
  HICON *v2; // edi
  size_t v4; // [esp-4h] [ebp-3DCh]
  unsigned int v5; // [esp+0h] [ebp-3D8h]
  unsigned int v6; // [esp+0h] [ebp-3D8h]
  HICON *v7; // [esp+4h] [ebp-3D4h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-3D4h]
  struct _NOTIFYICONDATAW Data; // [esp+10h] [ebp-3C8h] BYREF

  v2 = this + 2;
  GetStockIcon(0x100u, SIID_DRIVECD, this + 2, v5, v7);
  LODWORD(v4) = 956;
  memset(&Data, 0, v4);
  Data.hIcon = *v2;
  Data.cbSize = 956;
  Data.hWnd = a2;
  Data.uFlags = 23;
  Data.uCallbackMessage = 1125;
  LoadStringW(g_hinst, 0xC3C9u, Data.szTip, 128);
  StringCchCopyW(256, (char *)Data.szInfo, Data.szTip, v6, v8);
  Data.uTimeout = 10000;
  LoadStringW(g_hinst, 0xC3CAu, Data.szInfoTitle, 64);
  Data.dwInfoFlags = 1;
  return Shell_NotifyIconW(0, &Data);
}
