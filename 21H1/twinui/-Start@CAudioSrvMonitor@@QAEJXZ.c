/*
 * XREFs of ?Start@CAudioSrvMonitor@@QAEJXZ @ 0x100F8CD0
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8DD0 (-SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CAudioSrvMonitor::Start(CAudioSrvMonitor *this)
{
  unsigned int v1; // esi
  SC_HANDLE v2; // eax
  SC_HANDLE v3; // ebx
  SC_HANDLE v4; // edi
  signed int v5; // eax
  signed int v7; // eax
  signed int LastError; // eax
  signed int v9; // eax
  int v10; // esi
  _SERVICE_STATUS ServiceStatus; // [esp+Ch] [ebp-20h] BYREF

  v1 = 0;
  v2 = OpenSCManagerW(0, L"ServicesActive", 1u);
  v3 = v2;
  if ( v2 )
  {
    v4 = OpenServiceW(v2, L"AudioSrv", 4u);
    if ( !v4 )
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( LastError > 0 )
        v1 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_6;
    }
    if ( QueryServiceStatus(v4, &ServiceStatus) )
    {
      *((_DWORD *)this + 3) = ServiceStatus.dwCurrentState;
      v5 = SubscribeServiceChangeNotifications(
             v4,
             SC_EVENT_STATUS_CHANGE,
             CAudioSrvMonitor::AudioSrvStatusChangedCallback,
             this,
             (PSC_NOTIFICATION_REGISTRATION *)this + 4);
      if ( !v5 )
      {
LABEL_5:
        CloseServiceHandle(v4);
LABEL_6:
        CloseServiceHandle(v3);
        return v1;
      }
      if ( v5 <= 0 )
      {
        v1 = v5;
        goto LABEL_5;
      }
      v10 = (unsigned __int16)v5;
    }
    else
    {
      v9 = GetLastError();
      v1 = v9;
      if ( v9 <= 0 )
        goto LABEL_5;
      v10 = (unsigned __int16)v9;
    }
    v1 = v10 | 0x80070000;
    goto LABEL_5;
  }
  v7 = GetLastError();
  v1 = v7;
  if ( v7 > 0 )
    return (unsigned __int16)v7 | 0x80070000;
  return v1;
}
