/*
 * XREFs of ?_ShellExecuteRegAppWithJobObject@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF42DC
 * Callers:
 *     _ShellExecuteRegApp@12 @ 0x69CF478A (_ShellExecuteRegApp@12.c)
 * Callees:
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x698CA0C7 (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x6995B288 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_SetJobCompletionPort@@YGPAXPAX@Z @ 0x69CF4295 (-_SetJobCompletionPort@@YGPAXPAX@Z.c)
 *     _IUnknown_WaitForSteadyState@8 @ 0x69CF46B1 (_IUnknown_WaitForSteadyState@8.c)
 *     _McTemplateU0qz_EventWriteTransfer@16 @ 0x69CF4703 (_McTemplateU0qz_EventWriteTransfer@16.c)
 */

int __userpurge _ShellExecuteRegAppWithJobObject@<eax>(
        DWORD a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const WCHAR *a3@<edi>,
        int a4)
{
  HANDLE JobObjectW; // ebx
  signed int v6; // eax
  signed int v7; // esi
  bool v8; // sf
  va_list SystemDirectoryW; // edi
  signed int LastError; // eax
  bool v11; // sf
  DWORD (__cdecl *v12)(LPVOID); // ebx
  signed int v13; // eax
  bool v14; // sf
  HANDLE Thread; // edi
  signed int v16; // eax
  bool v17; // sf
  char ProcessId; // al
  signed int v19; // eax
  bool v20; // sf
  SIZE_T v22; // [esp-18h] [ebp-69Ch]
  size_t v23; // [esp-Ch] [ebp-690h]
  size_t v24; // [esp-8h] [ebp-68Ch]
  const unsigned __int16 *v25; // [esp-8h] [ebp-68Ch]
  DWORD *v27; // [esp-4h] [ebp-688h]
  void *v28; // [esp-4h] [ebp-688h]
  unsigned int v29; // [esp+0h] [ebp-684h]
  _STARTUPINFOW StartupInfo; // [esp+8h] [ebp-67Ch] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [esp+4Ch] [ebp-638h] BYREF
  const unsigned __int16 *v32; // [esp+5Ch] [ebp-628h]
  DWORD dwCreationFlags; // [esp+60h] [ebp-624h] BYREF
  HANDLE v34; // [esp+64h] [ebp-620h]
  WCHAR CommandLine[520]; // [esp+68h] [ebp-61Ch] BYREF
  WCHAR Buffer[260]; // [esp+478h] [ebp-20Ch] BYREF

  dwCreationFlags = a1;
  v32 = a2;
  JobObjectW = CreateJobObjectW(0, 0);
  v34 = JobObjectW;
  if ( JobObjectW )
  {
    SystemDirectoryW = (va_list)GetSystemDirectoryW(Buffer, 0x104u);
    if ( (byte_69D46941 & 0x20) != 0 )
      McTemplateU0z_EventWriteTransfer(a2);
    v7 = -2147467259;
    if ( !SystemDirectoryW )
      goto LABEL_43;
    if ( (unsigned int)SystemDirectoryW >= 0x104 )
      goto LABEL_43;
    HIDWORD(v23) = L"RunDLL32.EXE";
    LODWORD(v23) = 260;
    if ( PathCchAppend(Buffer, v23, a3) < 0
      || StringCchPrintfW(
           SystemDirectoryW,
           CommandLine,
           520,
           L"RunDLL32.EXE Shell32.DLL,ShellExec_RunDLL ?0x%X?%s",
           1024,
           v32) < 0 )
    {
      goto LABEL_43;
    }
    LODWORD(v24) = 64;
    StartupInfo.cb = 68;
    memset(&StartupInfo.lpReserved, 0, v24);
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    if ( !CreateProcessW(Buffer, CommandLine, 0, 0, 0, 4u, 0, 0, &StartupInfo, &ProcessInformation) )
    {
      LastError = GetLastError();
      v7 = LastError;
      v11 = LastError < 0;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
        v11 = 1;
      }
      if ( !v11 )
        v7 = -2147467259;
      goto LABEL_43;
    }
    if ( AssignProcessToJobObject(JobObjectW, ProcessInformation.hProcess) )
    {
      v7 = 0;
      if ( (dwCreationFlags & 2) != 0 )
      {
        v12 = (DWORD (__cdecl *)(LPVOID))_SetJobCompletionPort(JobObjectW);
        if ( v12 )
        {
          HIDWORD(v22) = _JobObjectWaitingThreadProc;
          LODWORD(v22) = 0;
          Thread = CreateThread(0, v22, v12, 0, (DWORD)&dwCreationFlags, v27);
          if ( Thread )
          {
            v7 = 0;
            ResumeThread(ProcessInformation.hThread);
            SHProcessMessagesUntilEvent((unsigned int)Thread, (void **)0xFFFFFFFF, v28, v29);
            CloseHandle(Thread);
          }
          else
          {
            v16 = GetLastError();
            v7 = v16;
            v17 = v16 < 0;
            if ( v16 > 0 )
            {
              v7 = (unsigned __int16)v16 | 0x80070000;
              v17 = 1;
            }
            if ( !v17 )
              v7 = -2147467259;
          }
          CloseHandle(v12);
          JobObjectW = v34;
        }
        else
        {
          v13 = GetLastError();
          v7 = v13;
          v14 = v13 < 0;
          if ( v13 > 0 )
          {
            v7 = (unsigned __int16)v13 | 0x80070000;
            v14 = 1;
          }
          JobObjectW = v34;
          if ( !v14 )
            v7 = -2147467259;
        }
      }
      else
      {
        ResumeThread(ProcessInformation.hThread);
        if ( (dwCreationFlags & 0x40) != 0 )
          IUnknown_WaitForSteadyState();
      }
      if ( (byte_69D46941 & 0x20) != 0 )
      {
        v25 = v32;
        ProcessId = GetProcessId(ProcessInformation.hProcess);
        McTemplateU0qz_EventWriteTransfer(ProcessId, v25);
      }
      if ( v7 >= 0 )
        goto LABEL_42;
    }
    else
    {
      v19 = GetLastError();
      v7 = v19;
      v20 = v19 < 0;
      if ( v19 > 0 )
      {
        v7 = (unsigned __int16)v19 | 0x80070000;
        v20 = 1;
      }
      if ( !v20 )
        v7 = -2147467259;
    }
    TerminateProcess(ProcessInformation.hProcess, 5u);
LABEL_42:
    CloseHandle(ProcessInformation.hProcess);
    CloseHandle(ProcessInformation.hThread);
LABEL_43:
    CloseHandle(JobObjectW);
    return v7;
  }
  v6 = GetLastError();
  v7 = v6;
  v8 = v6 < 0;
  if ( v6 > 0 )
  {
    v7 = (unsigned __int16)v6 | 0x80070000;
    v8 = 1;
  }
  if ( !v8 )
    return -2147467259;
  return v7;
}
