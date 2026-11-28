/*
 * XREFs of ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801D5850
 * Callers:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ @ 0x18007258C (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800725F0 (-HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801D5588 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall GetRunningState(int a1, int *a2)
{
  int v3; // esi
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ebx
  wchar_t *v9; // r8
  HANDLE MutexW; // rdi
  DWORD LastError; // eax
  WCHAR Name[256]; // [rsp+20h] [rbp-228h] BYREF

  Name[0] = 0;
  v3 = 0;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            if ( v7 != 1 )
              return (unsigned int)-2147024809;
            v9 = L"speechreco";
          }
          else
          {
            v9 = L"CursorIndicatorRunning";
          }
        }
        else
        {
          v9 = L"colorFilteringActive";
        }
      }
      else
      {
        v9 = L"OSKRunning";
      }
    }
    else
    {
      v9 = L"MSScreenMagnifierAlreadyExistsMutex";
    }
  }
  else
  {
    v9 = (wchar_t *)L"NarratorRunning";
  }
  v8 = StringCchCopyW((char *)Name, 256LL, (char *)v9);
  if ( v8 < 0 )
    return (unsigned int)v8;
  MutexW = CreateMutexW(0LL, 1, Name);
  LastError = GetLastError();
  if ( MutexW )
  {
    if ( !LastError )
    {
      ReleaseMutex(MutexW);
LABEL_20:
      CloseHandle(MutexW);
      goto LABEL_22;
    }
    if ( LastError == 183 )
    {
      v3 = 1;
      goto LABEL_20;
    }
  }
  v8 = -2147418113;
LABEL_22:
  if ( v8 >= 0 )
    *a2 = v3;
  return (unsigned int)v8;
}
