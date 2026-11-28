/*
 * XREFs of MprNotifyAppStart @ 0x140010828
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001041C (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140075F40 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004070 (-MemoryFree@@YAXPEAX@Z.c)
 *     NoNeedToNotify @ 0x140010920 (NoNeedToNotify.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     MprGetNotifyApp @ 0x14008BB90 (MprGetNotifyApp.c)
 */

__int64 __fastcall MprNotifyAppStart(__int64 a1, _PROCESS_INFORMATION *a2)
{
  DWORD LastError; // edi
  WCHAR *NotifyApp; // rbx
  _STARTUPINFOW StartupInfo; // [rsp+60h] [rbp-78h] BYREF

  LastError = 0;
  NotifyApp = 0LL;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  if ( (unsigned int)NoNeedToNotify(0LL) )
  {
    LastError = 21;
  }
  else
  {
    NotifyApp = (WCHAR *)MprGetNotifyApp();
    if ( NotifyApp )
    {
      StartupInfo.cb = 104;
      StartupInfo.wShowWindow = 11;
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
      if ( !CreateProcessW(0LL, NotifyApp, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, a2) )
        LastError = GetLastError();
    }
    else
    {
      LastError = 2;
    }
  }
  if ( NotifyApp )
    MemoryFree(NotifyApp);
  return LastError;
}
