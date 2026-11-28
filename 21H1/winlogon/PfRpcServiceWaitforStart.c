/*
 * XREFs of PfRpcServiceWaitforStart @ 0x140096D64
 * Callers:
 *     PfRpcSyncPrefetchforBoot @ 0x140096EB4 (PfRpcSyncPrefetchforBoot.c)
 * Callees:
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 */

__int64 __fastcall PfRpcServiceWaitforStart(__int64 a1, _DWORD *a2)
{
  SC_HANDLE v3; // rax
  SC_HANDLE v4; // rsi
  DWORD LastError; // ebx
  SC_HANDLE v6; // rdi
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+20h] [rbp-68h] BYREF

  v3 = OpenSCManagerW(0LL, 0LL, 5u);
  v4 = v3;
  if ( v3 )
  {
    v6 = OpenServiceW(v3, L"Sysmain", 4u);
    if ( v6 )
    {
      memset_0(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
      pNotifyBuffer.dwVersion = 2;
      pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy;
      LastError = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
      if ( !LastError )
      {
        LastError = SleepEx(0x1388u, 1);
        if ( LastError == 192 )
        {
          *a2 = 1;
          LastError = 0;
        }
        else
        {
          *a2 = 0;
        }
      }
    }
    else
    {
      LastError = GetLastError();
    }
    CloseServiceHandle(v4);
    if ( v6 )
      CloseServiceHandle(v6);
  }
  else
  {
    return GetLastError();
  }
  return LastError;
}
