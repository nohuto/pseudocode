/*
 * XREFs of ?_UpdateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z @ 0x69C1C553
 * Callers:
 *     ?_TipThreadProc@CCloseSession@@AAEKXZ @ 0x69C1C441 (-_TipThreadProc@CCloseSession@@AAEKXZ.c)
 * Callees:
 *     _Shell_NotifyIconW@8 @ 0x69926F90 (_Shell_NotifyIconW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __thiscall CCloseSession::_UpdateNotifyIcon(CCloseSession *this, HWND hWnd)
{
  BOOL v2; // esi
  size_t v4; // [esp-4h] [ebp-3D0h]
  TIMERPROC v5; // [esp+0h] [ebp-3CCh]
  struct _NOTIFYICONDATAW Data; // [esp+Ch] [ebp-3C0h] BYREF

  LODWORD(v4) = 956;
  *((_DWORD *)this + 1) = 1;
  memset(&Data, 0, v4);
  Data.cbSize = 956;
  Data.hWnd = hWnd;
  Data.uFlags = 16;
  LoadStringW(g_hinst, 0xC3CBu, Data.szInfo, 256);
  Data.uTimeout = 10000;
  LoadStringW(g_hinst, 0xC3CCu, Data.szInfoTitle, 64);
  Data.dwInfoFlags = 1;
  v2 = Shell_NotifyIconW(1u, &Data);
  SetTimer(hWnd, 0x4E2000000312uLL, 0, v5);
  return v2;
}
