/*
 * XREFs of _CreatePseudoConsole @ 0x18011D878
 * Callers:
 *     CreatePseudoConsoleAsUser @ 0x18011D5B0 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetProcessHeap @ 0x18003C980 (GetProcessHeap.c)
 *     CreateProcessAsUserW @ 0x18003FC30 (CreateProcessAsUserW.c)
 *     CreateProcessW @ 0x180040860 (CreateProcessW.c)
 *     SetHandleInformation @ 0x1800719C0 (SetHandleInformation.c)
 *     CreatePipe @ 0x180074D90 (CreatePipe.c)
 *     UpdateProcThreadAttribute @ 0x180076260 (UpdateProcThreadAttribute.c)
 *     InitializeProcThreadAttributeList @ 0x180079150 (InitializeProcThreadAttributeList.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800E9E78 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180106E30 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z @ 0x18011D524 (-CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z.c)
 *     _CreateHandle @ 0x18011F364 (_CreateHandle.c)
 */

__int64 __fastcall CreatePseudoConsole(char *hToken, int a2, void *a3, void *a4, char a5, HANDLE *a6)
{
  unsigned int LastError; // r14d
  __int16 v8; // bx
  int v10; // eax
  BOOL v11; // eax
  const char *v12; // r9
  char *v13; // rdi
  __int64 v14; // rdx
  HANDLE v15; // rsi
  PWSTR NtSystemRoot; // rax
  const wchar_t *v17; // rcx
  HANDLE ProcessHeap; // rax
  struct _PROC_THREAD_ATTRIBUTE_LIST *Heap; // rax
  const char *v20; // r9
  __int64 v21; // rdx
  const char *v22; // r9
  __int64 v23; // rdx
  unsigned int v24; // eax
  struct _PROCESS_INFORMATION *v25; // rdx
  HANDLE v26; // r9
  int Handle; // eax
  PVOID v28; // rbx
  HANDLE v29; // rax
  int cbSize; // [rsp+20h] [rbp-E0h]
  PVOID lpPreviousValue; // [rsp+28h] [rbp-D8h]
  ULONG_PTR Size; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hWritePipe; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hReadPipe; // [rsp+78h] [rbp-88h] BYREF
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+80h] [rbp-80h] BYREF
  void *v38; // [rsp+98h] [rbp-68h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES PipeAttributes; // [rsp+A8h] [rbp-58h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+C0h] [rbp-40h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+128h] [rbp+28h]
  _QWORD Value[4]; // [rsp+130h] [rbp+30h] BYREF
  wchar_t Buffer[264]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+2B8h]

  LastError = 0;
  v38 = a3;
  LODWORD(Size) = a2;
  v8 = a2;
  if ( !a6 || !(_WORD)a2 || !HIWORD(a2) )
    return 2147942487LL;
  hObject = 0LL;
  v10 = CreateHandle(&hObject, L"\\Device\\ConDrv\\Server", 0x10000000LL, 0LL, 1, 0);
  if ( v10 >= 0 )
  {
    hReadPipe = 0LL;
    hWritePipe = 0LL;
    PipeAttributes.nLength = 24;
    PipeAttributes.bInheritHandle = 0;
    PipeAttributes.lpSecurityDescriptor = 0LL;
    v11 = CreatePipe(&hReadPipe, &hWritePipe, &PipeAttributes, 0);
    v13 = (char *)hReadPipe;
    if ( !v11 )
    {
      v14 = 45LL;
LABEL_10:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v14,
                    (__int64)"minkernel\\console\\client\\winconpty.cpp",
                    v12);
LABEL_32:
      if ( (char *)hWritePipe - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hWritePipe);
      if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v13);
      goto LABEL_36;
    }
    if ( !SetHandleInformation(hReadPipe, 1u, 1u) )
    {
      v14 = 46LL;
      goto LABEL_10;
    }
    v15 = hObject;
    NtSystemRoot = RtlGetNtSystemRoot();
    v17 = L"--inheritcursor ";
    if ( (a5 & 1) == 0 )
      v17 = &word_1801E8324;
    LODWORD(lpPreviousValue) = v8;
    swprintf_s(
      Buffer,
      0x104uLL,
      L"\\\\?\\%s\\system32\\conhost.exe --headless %s--width %hu --height %hu --signal 0x%x --server 0x%x",
      NtSystemRoot,
      v17,
      lpPreviousValue,
      SWORD1(Size),
      v13,
      v15);
    memset_0(&StartupInfo.lpReserved, 0, sizeof(struct _STARTUPINFOW));
    StartupInfo.dwFlags |= 0x100u;
    StartupInfo.hStdInput = v38;
    Value[1] = v38;
    StartupInfo.cb = 112;
    StartupInfo.hStdOutput = a4;
    StartupInfo.hStdError = a4;
    Value[0] = hObject;
    Value[2] = a4;
    Value[3] = v13;
    Size = 0LL;
    InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
    ProcessHeap = GetProcessHeap();
    Heap = (struct _PROC_THREAD_ATTRIBUTE_LIST *)RtlAllocateHeap(ProcessHeap, 8u, Size);
    P = Heap;
    if ( !Heap )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (__int64)"minkernel\\console\\client\\winconpty.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_32;
    }
    lpAttributeList = Heap;
    if ( !InitializeProcThreadAttributeList(Heap, 1u, 0, &Size) )
    {
      v21 = 90LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v21,
                    (__int64)"minkernel\\console\\client\\winconpty.cpp",
                    v20);
LABEL_31:
      v28 = P;
      v29 = GetProcessHeap();
      RtlFreeHeap(v29, 0, v28);
      goto LABEL_32;
    }
    if ( !UpdateProcThreadAttribute(lpAttributeList, 0, 0x20002uLL, Value, 0x20uLL, 0LL, 0LL) )
    {
      v21 = 102LL;
      goto LABEL_17;
    }
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    if ( (unsigned __int64)(hToken - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( !CreateProcessW(0LL, Buffer, 0LL, 0LL, 1, 0x80000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
      {
        v23 = 127LL;
        goto LABEL_25;
      }
    }
    else if ( !CreateProcessAsUserW(
                 hToken,
                 0LL,
                 Buffer,
                 0LL,
                 0LL,
                 1,
                 0x80000u,
                 0LL,
                 0LL,
                 &StartupInfo,
                 &ProcessInformation) )
    {
      v23 = 142LL;
LABEL_25:
      v24 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v23,
              (__int64)"minkernel\\console\\client\\winconpty.cpp",
              v22);
      goto LABEL_28;
    }
    v26 = hObject;
    a6[2] = ProcessInformation.hProcess;
    ProcessInformation.hProcess = 0LL;
    LOBYTE(cbSize) = 0;
    Handle = CreateHandle(a6 + 1, L"\\Reference", 3222274048LL, v26, cbSize, 32);
    if ( Handle >= 0 )
    {
      *a6 = hWritePipe;
      hWritePipe = 0LL;
      goto LABEL_30;
    }
    v24 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x99,
            (__int64)"minkernel\\console\\client\\winconpty.cpp",
            (const char *)(unsigned int)Handle);
LABEL_28:
    LastError = v24;
LABEL_30:
    wil::details::CloseProcessInformation((wil::details **)&ProcessInformation, v25);
    goto LABEL_31;
  }
  LastError = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x22,
                (__int64)"minkernel\\console\\client\\winconpty.cpp",
                (const char *)(unsigned int)v10);
LABEL_36:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return LastError;
}
