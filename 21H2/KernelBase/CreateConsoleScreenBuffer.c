/*
 * XREFs of CreateConsoleScreenBuffer @ 0x18011E240
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18004A294 (ConsoleCallServer.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

HANDLE __stdcall CreateConsoleScreenBuffer(
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        const SECURITY_ATTRIBUTES *lpSecurityAttributes,
        DWORD dwFlags,
        LPVOID lpScreenBufferData)
{
  unsigned __int16 v7; // r14
  _BYTE *EaBuffer; // rbx
  size_t v9; // r12
  char *Heap; // rax
  NTSTATUS v11; // ecx
  ULONG v12; // r12d
  void *lpSecurityDescriptor; // rdi
  NTSTATUS v14; // edi
  NTSTATUS v15; // eax
  ULONG v16; // eax
  ULONG v18; // eax
  _BYTE v19[12]; // [rsp+60h] [rbp-A0h]
  HANDLE FileHandle; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v25[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-38h]
  __int64 v27; // [rsp+D0h] [rbp-30h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE P[6]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v30; // [rsp+F6h] [rbp-Ah]

  *(_QWORD *)&v19[4] = 0LL;
  *(_DWORD *)v19 = dwFlags;
  if ( dwFlags == 2 )
  {
    v9 = *(unsigned int *)lpScreenBufferData;
    v7 = v9 + 24;
    *(_DWORD *)&v19[8] = *((_DWORD *)lpScreenBufferData + 4);
    *(_DWORD *)&v19[4] = *(_DWORD *)lpScreenBufferData;
    if ( (unsigned int)v9 > 0xFFFF || v7 < 0x18u )
    {
      v11 = -1073741675;
      goto LABEL_23;
    }
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    EaBuffer = Heap;
    if ( !Heap )
    {
      v11 = -1073741801;
LABEL_23:
      v18 = RtlNtStatusToDosError(v11);
      RtlSetLastWin32Error(v18);
      return (HANDLE)-1LL;
    }
    *((_WORD *)Heap + 3) = *(_WORD *)&v19[4] + 12;
    memcpy_0(Heap + 21, *((const void **)lpScreenBufferData + 1), v9);
  }
  else
  {
    v7 = 24;
    v30 = 12;
    EaBuffer = P;
  }
  *((_WORD *)EaBuffer + 2) = 0;
  v12 = 64;
  EaBuffer[8] = 0;
  *(_QWORD *)(EaBuffer + 9) = *(_QWORD *)v19;
  *(_DWORD *)(EaBuffer + 17) = *(_DWORD *)&v19[8];
  *(_DWORD *)EaBuffer = 0;
  if ( !lpSecurityAttributes )
  {
    lpSecurityDescriptor = 0LL;
    goto LABEL_13;
  }
  if ( lpSecurityAttributes->nLength != 24 )
  {
    v11 = -1073741811;
    goto LABEL_23;
  }
  lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  v12 = lpSecurityAttributes->bInheritHandle ? 66 : 64;
LABEL_13:
  RtlInitUnicodeString(&DestinationString, L"\\Device\\ConDrv\\ScreenBuffer");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = v12;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v14 = NtCreateFile(
          &FileHandle,
          dwDesiredAccess | 0x100000,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          2u,
          0x20u,
          EaBuffer,
          v7);
  if ( EaBuffer != P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v14 < 0 )
  {
    v11 = v14;
    goto LABEL_23;
  }
  if ( dwFlags != 2 )
    return FileHandle;
  v15 = ConsoleCallServer((__int64)FileHandle, (__int64)v25, 16777225LL, 16);
  if ( v15 >= 0 )
  {
    *((_QWORD *)lpScreenBufferData + 3) = v26;
    *((_QWORD *)lpScreenBufferData + 4) = v27;
    return FileHandle;
  }
  v16 = RtlNtStatusToDosError(v15);
  RtlSetLastWin32Error(v16);
  NtClose(FileHandle);
  return (HANDLE)-1LL;
}
