/*
 * XREFs of ?_GetWindow@CUserNotification@@AAEJXZ @ 0x69B927C0
 * Callers:
 *     ?Show@CUserNotification@@UAGJPAUIQueryContinue@@KPAUIUserNotificationCallback@@@Z @ 0x69B926F0 (-Show@CUserNotification@@UAGJPAUIQueryContinue@@KPAUIUserNotificationCallback@@@Z.c)
 * Callees:
 *     _Shell_NotifyIconW@8 @ 0x69926F90 (_Shell_NotifyIconW@8.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_SyncIcon@CUserNotification@@AAEHXZ @ 0x69B928C8 (-_SyncIcon@CUserNotification@@AAEHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AAEHXZ @ 0x69B92978 (-_SyncInfo@CUserNotification@@AAEHXZ.c)
 */

int __thiscall CUserNotification::_GetWindow(HWND *this)
{
  int v2; // esi
  HWND v3; // eax
  size_t v5; // [esp-4h] [ebp-3C8h]
  size_t v6; // [esp-4h] [ebp-3C8h]
  struct _NOTIFYICONDATAW Data; // [esp+8h] [ebp-3BCh] BYREF

  v2 = 0;
  if ( !this[3] )
  {
    v3 = (HWND)SHCreateWorkerWindowW(CUserNotification::s_WndProc, 0, 0, 0, 0, this);
    this[3] = v3;
    if ( v3 )
    {
      LODWORD(v5) = 936;
      Data.hWnd = v3;
      Data.cbSize = 956;
      Data.uID = 0;
      Data.uFlags = 1;
      Data.uCallbackMessage = 1124;
      memset(&Data.hIcon, 0, v5);
      if ( Shell_NotifyIconW(0, &Data) )
      {
        LODWORD(v6) = 936;
        Data.hWnd = this[3];
        Data.cbSize = 956;
        Data.uID = 0;
        Data.uFlags = 1;
        Data.uCallbackMessage = 1124;
        memset(&Data.hIcon, 0, v6);
        Data.uTimeout = 4;
        if ( Shell_NotifyIconW(4u, &Data) )
        {
          CUserNotification::_SyncIcon((CUserNotification *)this);
          CUserNotification::_SyncInfo((CUserNotification *)this);
          return v2;
        }
      }
      DestroyWindow(this[3]);
      this[3] = 0;
    }
    return -2147467259;
  }
  return v2;
}
