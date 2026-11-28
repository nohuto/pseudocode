/*
 * XREFs of ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1803FC9D4
 * Callers:
 *     CoCreateInstanceWithRestrictedToken @ 0x1803FCB78 (CoCreateInstanceWithRestrictedToken.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     CloseHandle_0 @ 0x1800B91B5 (CloseHandle_0.c)
 *     GetCurrentProcess_0 @ 0x1800B922D (GetCurrentProcess_0.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     CreateEventW_0 @ 0x1800BAA18 (CreateEventW_0.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x1803FC6BC (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 *     ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x1803FC82C (-_GetCommandLine@@YAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall _InitRestrictedProcess(void **a1, void **a2)
{
  void *v2; // rsi
  HANDLE CurrentProcess_0; // rax
  const unsigned __int16 *v6; // rcx
  signed int Error; // ebx
  HANDLE EventW_0; // rdi
  HANDLE hThread; // rcx
  HANDLE TokenHandle; // [rsp+60h] [rbp-A0h] BYREF
  void *v12; // [rsp+68h] [rbp-98h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+70h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-70h] BYREF
  WCHAR CommandLine[264]; // [rsp+100h] [rbp+0h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  *a2 = 0LL;
  v12 = 0LL;
  CurrentProcess_0 = GetCurrentProcess_0();
  if ( OpenProcessToken(CurrentProcess_0, 0x8Bu, &TokenHandle) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = _CreateRestrictedTokenFromSpecifiedToken(0x2000u, TokenHandle, &v12);
    CloseHandle_0(TokenHandle);
    v2 = v12;
  }
  if ( Error >= 0 )
  {
    Error = _GetCommandLine(v6, (unsigned __int16 *)CommandLine);
    if ( Error >= 0 )
    {
      EventW_0 = CreateEventW_0(0LL, 0, 0, L"22d8c27b-47a1-48d1-ad08-7da7abd79617");
      if ( EventW_0 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        StartupInfo.cb = 104;
        memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
        StartupInfo.dwFlags = 128;
        if ( CreateProcessAsUserW(v2, 0LL, CommandLine, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_12;
        }
        hThread = ProcessInformation.hThread;
        *a1 = ProcessInformation.hProcess;
        *a2 = EventW_0;
        EventW_0 = 0LL;
        CloseHandle_0(hThread);
LABEL_12:
        if ( EventW_0 )
          CloseHandle_0(EventW_0);
      }
    }
  }
  return (unsigned int)Error;
}
