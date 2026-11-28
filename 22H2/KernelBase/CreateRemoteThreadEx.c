/*
 * XREFs of CreateRemoteThreadEx @ 0x180024DD0
 * Callers:
 *     CreateRemoteThread @ 0x1801272D0 (CreateRemoteThread.c)
 *     CreateThread @ 0x180127320 (CreateThread.c)
 * Callees:
 *     GetModuleHandleA @ 0x180026B20 (GetModuleHandleA.c)
 *     BaseFormatObjectAttributes @ 0x180027A40 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     BasepConvertWin32AttributeList @ 0x18003FFD8 (BasepConvertWin32AttributeList.c)
 *     GetProcAddressForCaller @ 0x180063BA0 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x18008F1C4 (DbgPrint_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateRemoteThreadEx(
        HANDLE hProcess,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        SIZE_T dwStackSize,
        LPTHREAD_START_ROUTINE lpStartAddress,
        LPVOID lpParameter,
        DWORD dwCreationFlags,
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        LPDWORD lpThreadId)
{
  int v9; // eax
  int v10; // edx
  DWORD v11; // r15d
  char v12; // si
  NTSTATUS InformationActivationContext; // eax
  int v14; // ebx
  ULONG v15; // edx
  SIZE_T StackSize; // rax
  HMODULE ModuleHandleA; // rax
  __int64 (__fastcall *ProcAddressForCaller)(HANDLE, __int128 *); // rax
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  __int64 v22; // rcx
  NTSTATUS InformationProcess; // ebx
  char v24; // [rsp+B0h] [rbp-538h]
  char v25; // [rsp+B1h] [rbp-537h]
  HANDLE ThreadHandle; // [rsp+B8h] [rbp-530h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-528h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp-520h] BYREF
  PVOID Context[2]; // [rsp+D0h] [rbp-518h] BYREF
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+E0h] [rbp-508h] BYREF
  int v31; // [rsp+E8h] [rbp-500h] BYREF
  PTEB Teb; // [rsp+F0h] [rbp-4F8h] BYREF
  ULONG SuspendCount; // [rsp+F8h] [rbp-4F0h] BYREF
  SIZE_T v34; // [rsp+100h] [rbp-4E8h]
  PVOID Argument; // [rsp+108h] [rbp-4E0h]
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+110h] [rbp-4D8h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+118h] [rbp-4D0h] BYREF
  __int128 v38; // [rsp+120h] [rbp-4C8h] BYREF
  unsigned __int64 Cookie; // [rsp+130h] [rbp-4B8h] BYREF
  _BYTE ProcessInformation[32]; // [rsp+138h] [rbp-4B0h] BYREF
  HANDLE v41; // [rsp+158h] [rbp-490h]
  _BYTE v42[32]; // [rsp+170h] [rbp-478h] BYREF
  int v43; // [rsp+190h] [rbp-458h]
  __int64 v44; // [rsp+1B0h] [rbp-438h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+1E0h] [rbp-408h] BYREF
  __int64 v46; // [rsp+208h] [rbp-3E0h]
  __int64 v47; // [rsp+210h] [rbp-3D8h]
  PTEB *p_Teb; // [rsp+218h] [rbp-3D0h]
  __int64 v49; // [rsp+220h] [rbp-3C8h]

  StartRoutine = (PUSER_THREAD_START_ROUTINE)lpStartAddress;
  v34 = dwStackSize;
  Argument = lpParameter;
  v25 = 0;
  *(_OWORD *)Context = 0LL;
  Stack = 0LL;
  v38 = 0LL;
  v24 = 0;
  ThreadHandle = 0LL;
  if ( (dwCreationFlags & 0xFFFEFFFB) != 0 )
  {
    v22 = 3221225485LL;
LABEL_48:
    BaseSetLastNTError(v22);
    return 0LL;
  }
  v9 = BaseFormatObjectAttributes(&v44, lpThreadAttributes, 0LL, &ObjectAttributes);
  if ( v9 < 0 )
    goto LABEL_49;
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&v38;
  v46 = 65540LL;
  v47 = 8LL;
  v49 = 0LL;
  p_Teb = &Teb;
  LODWORD(v27) = 2;
  if ( lpAttributeList )
  {
    LOBYTE(v10) = 1;
    v9 = BasepConvertWin32AttributeList(
           (int)lpAttributeList,
           v10,
           (int)&v31,
           0,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           (__int64)&AttributeList,
           (__int64)&v27,
           30);
    if ( v9 < 0 )
    {
LABEL_49:
      v22 = (unsigned int)v9;
      goto LABEL_48;
    }
  }
  AttributeList.TotalLength = 32LL * (unsigned int)v27 + 8;
  v11 = dwCreationFlags & 0x10000;
  Handle = 0LL;
  v12 = 1;
  if ( hProcess != (HANDLE)-1LL )
  {
    if ( NtDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, hProcess, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &Handle, 0x402u, 0, 0) >= 0 )
      hProcess = Handle;
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    if ( InformationProcess >= 0 && v41 != NtCurrentTeb()->ClientId.UniqueProcess )
    {
      v12 = 0;
      InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageInformation, v42, 0x40u, 0LL);
      if ( InformationProcess >= 0 && (unsigned int)(v43 - 2) > 1 )
        InformationProcess = -1073741823;
    }
    if ( InformationProcess < 0 )
    {
      if ( Handle )
        NtClose(Handle);
      v22 = (unsigned int)InformationProcess;
      goto LABEL_48;
    }
  }
  if ( v12 )
  {
    InformationActivationContext = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, Context, 0x10uLL, 0LL);
    v14 = InformationActivationContext;
    if ( InformationActivationContext < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlQueryInformationActivationContext() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        InformationActivationContext);
      goto LABEL_40;
    }
    if ( !byte_1802B6DC4 && !NtCurrentTeb()->SubProcessTag && (!Context[0] || ((__int64)Context[1] & 1) != 0) )
    {
      v24 = 0;
      goto LABEL_11;
    }
    v24 = 1;
  }
  if ( !v24 )
  {
LABEL_11:
    v15 = 0;
    if ( (dwCreationFlags & 4) == 0 )
      goto LABEL_17;
  }
  v15 = 1;
LABEL_17:
  v31 = v15;
  StackSize = v34;
  if ( v11 )
    StackSize = 0LL;
  v14 = NtCreateThreadEx(
          &ThreadHandle,
          0x1FFFFFu,
          ObjectAttributes,
          hProcess,
          StartRoutine,
          Argument,
          v15,
          0LL,
          StackSize,
          v34 & -(__int64)(v11 != 0),
          &AttributeList);
  if ( v14 < 0 )
    goto LABEL_40;
  if ( !v24 )
    goto LABEL_21;
  if ( NtCurrentTeb()->SubProcessTag )
    Teb->SubProcessTag = NtCurrentTeb()->SubProcessTag;
  if ( Context[0] && ((__int64)Context[1] & 1) == 0 )
  {
    v19 = RtlAllocateActivationContextStack(&Stack);
    v14 = v19;
    if ( v19 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlAllocateActivationContextStack() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v19);
      goto LABEL_40;
    }
    Teb->ActivationContextStackPointer = Stack;
    v20 = RtlActivateActivationContextEx(1u, Teb, Context[0], &Cookie);
    v14 = v20;
    if ( v20 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlActivateActivationContextEx() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v20);
      goto LABEL_40;
    }
    v25 = 1;
  }
  if ( !byte_1802B6DC4
    || (ModuleHandleA = GetModuleHandleA("csrsrv"),
        (ProcAddressForCaller = (__int64 (__fastcall *)(HANDLE, __int128 *))GetProcAddressForCaller(ModuleHandleA)) == 0LL)
    || (v14 = ProcAddressForCaller(ThreadHandle, &v38), v14 >= 0) )
  {
LABEL_21:
    if ( lpThreadId )
      *lpThreadId = DWORD2(v38);
    if ( v24 && (dwCreationFlags & 4) == 0 )
      NtResumeThread(ThreadHandle, &SuspendCount);
  }
LABEL_40:
  if ( Context[0] )
    RtlReleaseActivationContext(Context[0]);
  if ( Handle )
    NtClose(Handle);
  if ( v14 < 0 )
  {
    if ( v25 && Context[0] )
      RtlReleaseActivationContext(Context[0]);
    if ( Stack )
      RtlFreeActivationContextStack(Stack);
    if ( ThreadHandle )
    {
      NtTerminateThread(ThreadHandle, v14);
      NtClose(ThreadHandle);
    }
    BaseSetLastNTError((unsigned int)v14);
    return 0LL;
  }
  return ThreadHandle;
}
