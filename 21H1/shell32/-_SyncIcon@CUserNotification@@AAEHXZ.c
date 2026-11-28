/*
 * XREFs of ?_SyncIcon@CUserNotification@@AAEHXZ @ 0x69B928C8
 * Callers:
 *     ?SetIconInfo@CUserNotification@@UAGJPAUHICON__@@PBG@Z @ 0x69B92650 (-SetIconInfo@CUserNotification@@UAGJPAUHICON__@@PBG@Z.c)
 *     ?_GetWindow@CUserNotification@@AAEJXZ @ 0x69B927C0 (-_GetWindow@CUserNotification@@AAEJXZ.c)
 * Callees:
 *     _Shell_NotifyIconW@8 @ 0x69926F90 (_Shell_NotifyIconW@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __thiscall CUserNotification::_SyncIcon(CUserNotification *this)
{
  int v2; // esi
  HICON IconW; // eax
  size_t v5; // [esp-4h] [ebp-3CCh]
  unsigned int v6; // [esp+0h] [ebp-3C8h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-3C4h]
  struct _NOTIFYICONDATAW Data; // [esp+8h] [ebp-3C0h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 3) )
  {
    LODWORD(v5) = 940;
    Data.hWnd = (HWND)*((_DWORD *)this + 3);
    Data.cbSize = 956;
    Data.uID = 0;
    Data.uFlags = 6;
    memset(&Data.uCallbackMessage, 0, v5);
    IconW = (HICON)*((_DWORD *)this + 4);
    if ( !IconW )
      IconW = LoadIconW(0, (LPCWSTR)0x7F05);
    Data.hIcon = IconW;
    if ( *((_DWORD *)this + 17) )
    {
      StringCchCopyW(128, (char *)Data.szTip, *((unsigned __int16 **)this + 17), v6, v7);
      Data.uFlags |= 0x80u;
    }
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
