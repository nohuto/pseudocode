/*
 * XREFs of ?Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69943930
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UAGJH@Z @ 0x69938A40 (-Reset@FileSystemInterruptSource@@UAGJH@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69943930 (-Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ??1FileSystemInterruptSource@@EAE@XZ @ 0x69946807 (--1FileSystemInterruptSource@@EAE@XZ.c)
 *     ?Suspend@FileSystemInterruptSource@@W7AGJW4SCNSUSPENDFLAGS@@@Z @ 0x699AB5E0 (-Suspend@FileSystemInterruptSource@@W7AGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@WM@AGJW4SCNSUSPENDFLAGS@@@Z @ 0x699AB5F0 (-Suspend@FileSystemInterruptSource@@WM@AGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AAEXXZ @ 0x69AB3175 (-CheckResetAttempts@FileSystemInterruptSource@@AAEXXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AAEXW4ATTEMPT@1@@Z @ 0x69AB42FF (-ResetSource@FileSystemInterruptSource@@AAEXW4ATTEMPT@1@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UAGJHPAX@Z @ 0x69AB4360 (-SuspendDevice@FileSystemInterruptSource@@UAGJHPAX@Z.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69943930 (-Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z @ 0x69970BE0 (-OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UAGJXZ @ 0x69AB3FD0 (-RefreshOplock@FileSystemInterruptSource@@UAGJXZ.c)
 */

int __stdcall FileSystemInterruptSource::Suspend(unsigned int a1, char a2)
{
  int v2; // ecx
  void *v3; // eax
  int v4; // eax
  DWORD LastError; // esi
  HANDLE WaitableTimer; // eax
  void *refreshed; // eax
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  BOOL (__stdcall *v12)(HANDLE); // [esp+10h] [ebp-20h] BYREF
  int v13; // [esp+14h] [ebp-1Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-18h] BYREF
  LARGE_INTEGER DueTime; // [esp+20h] [ebp-10h] BYREF
  DWORD NumberOfBytesTransferred; // [esp+28h] [ebp-8h] BYREF

  if ( (a2 & 4) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( !*(_BYTE *)(a1 + 68) )
      {
        *(_BYTE *)(a1 + 68) = 1;
        WaitableTimer = CreateWaitableTimerExW(0, 0, 1u, 0x1F0003u);
        *(_DWORD *)(a1 + 72) = WaitableTimer;
        if ( WaitableTimer )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          DueTime.QuadPart = *(_QWORD *)&SystemTimeAsFileTime + 20000000LL;
          SetWaitableTimer(*(HANDLE *)(a1 + 72), &DueTime, 0, 0, 0, 0);
        }
      }
    }
    else
    {
      *(_BYTE *)(a1 + 68) = 0;
      *(_DWORD *)(a1 + 52) = 0;
      if ( *(_DWORD *)(a1 + 72) )
      {
        CloseHandle(*(HANDLE *)(a1 + 72));
        *(_DWORD *)(a1 + 72) = 0;
      }
      if ( *(_DWORD *)(a1 + 112) && *(_DWORD *)(a1 + 112) != -1 || *(_DWORD *)(a1 + 92) == -1 )
      {
        if ( *(_BYTE *)(a1 + 96) )
        {
          refreshed = (void *)FileSystemInterruptSource::RefreshOplock((FileSystemInterruptSource *)(a1 + 12));
          if ( (int)refreshed < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
              refreshed,
              v9,
              v10,
              v11);
          *(_BYTE *)(a1 + 96) = 0;
        }
      }
      else
      {
        FileSystemInterruptSource::OpenInterruptHandle((FileSystemInterruptSource *)(a1 + 12), 0);
      }
    }
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 64);
    if ( (a2 & 1) != 0 )
    {
      if ( !v2 )
      {
        v3 = *(void **)(a1 + 112);
        if ( v3 && v3 != (void *)-1 && *(_DWORD *)(a1 + 2188) != -1 )
        {
          CancelIoEx(v3, (LPOVERLAPPED)(a1 + 2172));
          if ( *(_BYTE *)(a1 + 2204) )
          {
            GetOverlappedResult(*(HANDLE *)(a1 + 112), (LPOVERLAPPED)(a1 + 2172), &NumberOfBytesTransferred, 1);
            *(_BYTE *)(a1 + 2204) = 0;
          }
          *(_DWORD *)(a1 + 2188) = -1;
        }
        if ( *(_DWORD *)(a1 + 60) != -1 )
        {
          CloseHandle(*(HANDLE *)(a1 + 60));
          *(_DWORD *)(a1 + 60) = -1;
        }
        v4 = *(_DWORD *)(a1 + 112);
        if ( v4 && v4 != -1 )
        {
          v13 = *(_DWORD *)(a1 + 112);
          v12 = CloseHandle;
          LastError = GetLastError();
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
          SetLastError(LastError);
          *(_DWORD *)(a1 + 112) = 0;
        }
        FileSystemInterruptSource::Suspend(a1, 4);
        *(_DWORD *)(a1 + 32) = 0;
      }
      ++*(_DWORD *)(a1 + 64);
    }
    else if ( v2 )
    {
      *(_DWORD *)(a1 + 64) = v2 - 1;
    }
  }
  return 0;
}
