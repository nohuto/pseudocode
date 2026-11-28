/*
 * XREFs of sub_180585434 @ 0x180585434
 * Callers:
 *     sub_1805859B4 @ 0x1805859B4 (sub_1805859B4.c)
 * Callees:
 *     sub_180053648 @ 0x180053648 (sub_180053648.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180533634 @ 0x180533634 (sub_180533634.c)
 *     sub_1805853B0 @ 0x1805853B0 (sub_1805853B0.c)
 *     sub_1805858A8 @ 0x1805858A8 (sub_1805858A8.c)
 *     sub_18058591C @ 0x18058591C (sub_18058591C.c)
 */

__int64 __fastcall sub_180585434(const wchar_t *dwCreationFlags, char a2)
{
  HANDLE JobObjectW; // rsi
  signed int v5; // ebx
  __int64 v6; // rcx
  UINT SystemDirectoryW; // r14d
  void *v8; // rdi
  HANDLE v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  DWORD ProcessId; // eax
  __int64 v13; // rcx
  _PROCESS_INFORMATION lpProcessInformation_8; // [rsp+58h] [rbp-B0h] BYREF
  DWORD ThreadId; // [rsp+70h] [rbp-98h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR CommandLine[520]; // [rsp+2F8h] [rbp+1F0h] BYREF

  JobObjectW = CreateJobObjectW(0LL, 0LL);
  if ( JobObjectW || (v5 = sub_1800B4744(), v5 >= 0) )
  {
    SystemDirectoryW = GetSystemDirectoryW(Buffer, 0x104u);
    if ( (qword_180705B40 & 0x2000) != 0 )
      sub_180533634(v6, &stru_18064B320, dwCreationFlags);
    v5 = -2147467259;
    if ( SystemDirectoryW - 1 > 0x102 )
      goto LABEL_28;
    if ( PathCchAppend(Buffer, 0x104uLL, L"RunDLL32.EXE") < 0 )
      goto LABEL_28;
    if ( (int)sub_180093F10(
                (char *)CommandLine,
                520LL,
                (const char *)L"RunDLL32.EXE Shell32.DLL,ShellExec_RunDLL ?0x%X?%s",
                1024LL,
                dwCreationFlags) < 0 )
      goto LABEL_28;
    StartupInfo.cb = 104;
    memset(&StartupInfo.lpReserved, 0, 0x60uLL);
    memset(&lpProcessInformation_8, 0, sizeof(lpProcessInformation_8));
    if ( !CreateProcessW(Buffer, CommandLine, 0LL, 0LL, 0, 4u, 0LL, 0LL, &StartupInfo, &lpProcessInformation_8) )
    {
      v5 = sub_1800B4744();
      if ( v5 < 0 )
        goto LABEL_28;
    }
    if ( AssignProcessToJobObject(JobObjectW, lpProcessInformation_8.hProcess) )
    {
      v5 = 0;
    }
    else
    {
      v5 = sub_1800B4744();
      if ( v5 < 0 )
      {
LABEL_26:
        TerminateProcess(lpProcessInformation_8.hProcess, 5u);
LABEL_27:
        CloseHandle(lpProcessInformation_8.hProcess);
        CloseHandle(lpProcessInformation_8.hThread);
LABEL_28:
        CloseHandle(JobObjectW);
        return (unsigned int)v5;
      }
    }
    if ( (a2 & 2) != 0 )
    {
      v8 = sub_1805853B0(JobObjectW);
      if ( v8 || (v5 = sub_1800B4744(), v5 >= 0) )
      {
        v9 = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)sub_180585360, v8, 0, &ThreadId);
        if ( v9 )
        {
          v5 = 0;
        }
        else
        {
          v5 = sub_1800B4744();
          if ( v5 < 0 )
          {
LABEL_20:
            CloseHandle(v8);
            goto LABEL_23;
          }
        }
        ResumeThread(lpProcessInformation_8.hThread);
        sub_180053648(v10, (__int64)v9, 0xFFFFFFFF);
        CloseHandle(v9);
        goto LABEL_20;
      }
    }
    else
    {
      ResumeThread(lpProcessInformation_8.hThread);
      if ( (a2 & 0x40) != 0 )
        sub_1805858A8(v11, lpProcessInformation_8.hProcess);
    }
LABEL_23:
    if ( (qword_180705B40 & 0x2000) != 0 )
    {
      ProcessId = GetProcessId(lpProcessInformation_8.hProcess);
      sub_18058591C(v13, &unk_18064A040, ProcessId, dwCreationFlags);
    }
    if ( v5 >= 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  return (unsigned int)v5;
}
