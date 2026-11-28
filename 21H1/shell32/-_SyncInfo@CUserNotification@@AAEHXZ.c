/*
 * XREFs of ?_SyncInfo@CUserNotification@@AAEHXZ @ 0x69B92978
 * Callers:
 *     ?SetBalloonInfo@CUserNotification@@UAGJPBG0K@Z @ 0x69B925E0 (-SetBalloonInfo@CUserNotification@@UAGJPBG0K@Z.c)
 *     ?_GetWindow@CUserNotification@@AAEJXZ @ 0x69B927C0 (-_GetWindow@CUserNotification@@AAEJXZ.c)
 *     ?_WndProc@CUserNotification@@AAGJIIJ@Z @ 0x69B92A60 (-_WndProc@CUserNotification@@AAGJIIJ@Z.c)
 * Callees:
 *     _Shell_NotifyIconW@8 @ 0x69926F90 (_Shell_NotifyIconW@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __thiscall CUserNotification::_SyncInfo(CUserNotification *this)
{
  BOOL result; // eax
  HWND v3; // ecx
  size_t v4; // [esp-4h] [ebp-3C8h]
  unsigned int v5; // [esp+0h] [ebp-3C4h]
  struct _NOTIFYICONDATAW Data; // [esp+4h] [ebp-3C0h] BYREF

  result = 0;
  v3 = (HWND)*((_DWORD *)this + 3);
  if ( v3 )
  {
    LODWORD(v4) = 940;
    Data.uID = 0;
    Data.cbSize = 956;
    Data.hWnd = v3;
    Data.uFlags = 144;
    memset(&Data.uCallbackMessage, 0, v4);
    if ( *((_DWORD *)this + 15) )
      StringCchCopyW(
        64,
        (char *)Data.szInfoTitle,
        *((unsigned __int16 **)this + 15),
        v5,
        (const unsigned __int16 *)Data.cbSize);
    if ( *((_DWORD *)this + 16) )
      StringCchCopyW(
        256,
        (char *)Data.szInfo,
        *((unsigned __int16 **)this + 16),
        v5,
        (const unsigned __int16 *)Data.cbSize);
    Data.dwInfoFlags = *((_DWORD *)this + 14);
    Data.uTimeout = *((_DWORD *)this + 5);
    return Shell_NotifyIconW(1u, &Data);
  }
  return result;
}
