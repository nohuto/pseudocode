/*
 * XREFs of FindFirstStreamW @ 0x18012A8B0
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x180024200 (FindClose.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     BasepInitializeFindFileHandle @ 0x18008B988 (BasepInitializeFindFileHandle.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

HANDLE __stdcall FindFirstStreamW(
        LPCWSTR lpFileName,
        STREAM_INFO_LEVELS InfoLevel,
        LPVOID lpFindStreamData,
        DWORD dwFlags)
{
  PVOID v5; // r15
  int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rsi
  ULONG v8; // ecx
  NTSTATUS v9; // r14d
  _RTL_CRITICAL_SECTION *v10; // r13
  PVOID Heap; // rax
  NTSTATUS v12; // eax
  unsigned int *v13; // rdi
  unsigned int v14; // eax
  unsigned __int64 v15; // rbx
  __int64 v16; // rcx
  int v18; // [rsp+60h] [rbp-98h]
  ULONG Length; // [rsp+64h] [rbp-94h]
  PVOID P; // [rsp+68h] [rbp-90h]
  _RTL_CRITICAL_SECTION *v21; // [rsp+70h] [rbp-88h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-80h] BYREF
  _UNICODE_STRING v23; // [rsp+88h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-60h] BYREF
  HANDLE FileHandle; // [rsp+110h] [rbp+18h] BYREF

  v5 = 0LL;
  P = 0LL;
  v6 = 32;
  Length = 32;
  FileHandle = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  if ( InfoLevel || dwFlags )
  {
    v8 = 87;
    goto LABEL_36;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &v23, 0LL, 0LL) )
  {
    v8 = 3;
LABEL_36:
    RtlSetLastWin32Error(v8);
    return (HANDLE)-1LL;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v23;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtCreateFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 3u, 1u, 0x200020u, 0LL, 0);
  v18 = v9;
  if ( !v9 )
  {
    v7 = BasepInitializeFindFileHandle((_RTL_CRITICAL_SECTION_DEBUG *)FileHandle, 0, 0);
    v21 = v7;
    v10 = v7;
    if ( v7 )
    {
      FileHandle = 0LL;
      do
      {
        if ( v5 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v6 = Length;
        }
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        v5 = Heap;
        P = Heap;
        if ( !Heap )
        {
          v9 = -1073741670;
          v18 = -1073741670;
          v7 = v21;
          goto LABEL_24;
        }
        v7 = v21;
        v12 = NtQueryInformationFile(v21->DebugInfo, &IoStatusBlock, Heap, Length, FileStreamInformation);
        v9 = v12;
        v18 = v12;
        v6 = 2 * Length;
        Length *= 2;
      }
      while ( v12 == -2147483643 );
      if ( v12 )
        goto LABEL_24;
      if ( !IoStatusBlock.Information )
      {
        v9 = -1073741807;
        goto LABEL_8;
      }
      *(_QWORD *)&v21->LockCount = v5;
      LODWORD(v21->LockSemaphore) = IoStatusBlock.Information;
      HIDWORD(v21->LockSemaphore) = IoStatusBlock.Information;
      v5 = 0LL;
      P = 0LL;
      v13 = *(unsigned int **)&v21->LockCount;
      *(_QWORD *)lpFindStreamData = *((_QWORD *)v13 + 1);
      v14 = v13[1];
      if ( v14 > 0x24E )
        v14 = 590;
      v15 = v14;
      memcpy_0((char *)lpFindStreamData + 8, v13 + 6, v14);
      *((_WORD *)lpFindStreamData + (v15 >> 1) + 4) = 0;
      v16 = *(_QWORD *)&v21->LockCount;
      if ( *v13 )
        v10->OwningThread = (HANDLE)(v16 + *v13);
      else
        v10->OwningThread = (HANDLE)(IoStatusBlock.Information + v16);
    }
    else
    {
      v9 = -1073741670;
LABEL_8:
      v18 = v9;
    }
  }
LABEL_24:
  if ( v23.Length )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23.Buffer);
    v9 = v18;
    v5 = P;
    v7 = v21;
  }
  if ( v9 )
  {
    BaseSetLastNTError(v9);
    if ( FileHandle )
      NtClose(FileHandle);
    if ( v5 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v7 = v21;
    }
    if ( v7 )
      FindClose(v7);
    return (HANDLE)-1LL;
  }
  return v7;
}
