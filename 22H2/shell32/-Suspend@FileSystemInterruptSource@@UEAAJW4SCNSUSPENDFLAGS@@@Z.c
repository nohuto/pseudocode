/*
 * XREFs of ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800AF8E0
 * Callers:
 *     ??1FileSystemInterruptSource@@EEAA@XZ @ 0x1800AEECC (--1FileSystemInterruptSource@@EEAA@XZ.c)
 *     ?Suspend@FileSystemInterruptSource@@WBA@EAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180154610 (-Suspend@FileSystemInterruptSource@@WBA@EAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@WBI@EAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180154620 (-Suspend@FileSystemInterruptSource@@WBI@EAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x18029FB60 (-CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x1802A1478 (-ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x1802A17D0 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 * Callees:
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x180073000 (-OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UEAAJXZ @ 0x1802A0F20 (-RefreshOplock@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x1802A1478 (-ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z.c)
 */

__int64 __fastcall FileSystemInterruptSource::Suspend(__int64 a1, char a2)
{
  HANDLE WaitableTimer; // rax
  void *v4; // rcx
  int v6; // eax
  int v7; // eax
  int refreshed; // eax
  int v9; // [rsp+20h] [rbp-38h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (a2 & 4) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 112);
    if ( (a2 & 1) != 0 )
    {
      if ( !v6 )
      {
        FileSystemInterruptSource::ResetSource(a1 - 8, 0LL);
        v6 = *(_DWORD *)(a1 + 112);
      }
      v7 = v6 + 1;
    }
    else
    {
      if ( !v6 )
        return 0LL;
      v7 = v6 - 1;
    }
    *(_DWORD *)(a1 + 112) = v7;
    return 0LL;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( !*(_BYTE *)(a1 + 116) )
    {
      *(_BYTE *)(a1 + 116) = 1;
      WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 1u, 0x1F0003u);
      *(_QWORD *)(a1 + 120) = WaitableTimer;
      if ( WaitableTimer )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        DueTime.QuadPart = SystemTimeAsFileTime.dwLowDateTime
                         + 20000000LL
                         + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
        SetWaitableTimer(*(HANDLE *)(a1 + 120), &DueTime, 0, 0LL, 0LL, 0);
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 96) = 0;
    v4 = *(void **)(a1 + 120);
    *(_BYTE *)(a1 + 116) = 0;
    if ( v4 )
    {
      CloseHandle(v4);
      *(_QWORD *)(a1 + 120) = 0LL;
    }
    if ( ((*(_QWORD *)(a1 + 184) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 || *(_DWORD *)(a1 + 160) == -1 )
    {
      if ( *(_BYTE *)(a1 + 164) )
      {
        refreshed = FileSystemInterruptSource::RefreshOplock((FileSystemInterruptSource *)(a1 + 24));
        if ( refreshed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x153A,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
            (const char *)(unsigned int)refreshed,
            v9);
        *(_BYTE *)(a1 + 164) = 0;
      }
    }
    else
    {
      FileSystemInterruptSource::OpenInterruptHandle((LPCWSTR *)(a1 + 24), 0);
    }
  }
  return 0LL;
}
