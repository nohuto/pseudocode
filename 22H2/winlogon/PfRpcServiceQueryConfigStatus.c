/*
 * XREFs of PfRpcServiceQueryConfigStatus @ 0x14009F2C4
 * Callers:
 *     PfRpcSyncPrefetchforBoot @ 0x14009F5F4 (PfRpcSyncPrefetchforBoot.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 */

__int64 __fastcall PfRpcServiceQueryConfigStatus(DWORD *a1, BOOL *a2)
{
  SC_HANDLE v4; // r12
  DWORD LastError; // ebx
  SC_HANDLE v6; // rax
  SC_HANDLE v7; // rdi
  BOOL v8; // esi
  DWORD v9; // r13d
  HANDLE ProcessHeap; // rax
  _QUERY_SERVICE_CONFIGW *v11; // rax
  _QUERY_SERVICE_CONFIGW *v12; // rbp
  HANDLE v13; // rax
  DWORD pcbBytesNeeded; // [rsp+20h] [rbp-68h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+28h] [rbp-60h] BYREF

  v4 = OpenSCManagerW(0LL, 0LL, 1u);
  if ( v4 )
  {
    v6 = OpenServiceW(v4, L"Sysmain", (unsigned int)(a1 != 0LL) + 4);
    v7 = v6;
    if ( v6 && QueryServiceStatus(v6, &ServiceStatus) )
    {
      v8 = ((ServiceStatus.dwCurrentState - 1) & 0xFFFFFFFD) != 0;
      if ( a1 )
      {
        QueryServiceConfigW(v7, 0LL, 0, &pcbBytesNeeded);
        LastError = GetLastError();
        if ( LastError == 122 )
        {
          v9 = pcbBytesNeeded;
          ProcessHeap = GetProcessHeap();
          v11 = (_QUERY_SERVICE_CONFIGW *)HeapAlloc(ProcessHeap, 0, v9);
          v12 = v11;
          if ( v11 )
          {
            if ( QueryServiceConfigW(v7, v11, v9, &pcbBytesNeeded) )
            {
              LastError = 0;
              *a1 = v12->dwStartType;
              *a2 = v8;
            }
            else
            {
              LastError = GetLastError();
            }
            v13 = GetProcessHeap();
            HeapFree(v13, 0, v12);
          }
          else
          {
            LastError = 8;
          }
        }
      }
      else
      {
        *a2 = v8;
        LastError = 0;
      }
    }
    else
    {
      LastError = GetLastError();
    }
    CloseServiceHandle(v4);
    if ( v7 )
      CloseServiceHandle(v7);
  }
  else
  {
    return GetLastError();
  }
  return LastError;
}
