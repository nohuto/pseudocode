/*
 * XREFs of GetVolumePathNamesForVolumeNameW @ 0x18004D980
 * Callers:
 *     <none>
 * Callees:
 *     DeviceIoControl @ 0x18002DD70 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x18002E440 (CreateFileW.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

BOOL __stdcall GetVolumePathNamesForVolumeNameW(
        LPCWSTR lpszVolumeName,
        LPWCH lpszVolumePathNames,
        DWORD cchBufferLength,
        PDWORD lpcchReturnLength)
{
  NTSTATUS inited; // eax
  _WORD *Heap; // rax
  _WORD *v10; // rdi
  __int64 v11; // rax
  HANDLE FileW; // rbp
  PVOID ProcessHeap; // rcx
  _DWORD *v14; // rbx
  void *v15; // rcx
  BOOL i; // eax
  int v17; // esi
  DWORD v18; // edx
  unsigned int v19; // r8d
  BOOL j; // edi
  WCHAR v21; // ax
  __int64 v22; // rcx
  int v23; // eax
  DWORD v25; // r15d
  __int64 v26; // rax
  NTSTATUS v27; // ecx
  ULONG v28; // ecx
  DWORD BytesReturned; // [rsp+40h] [rbp-48h] BYREF
  _UNICODE_STRING v30; // [rsp+48h] [rbp-40h] BYREF

  inited = RtlInitUnicodeStringEx(&v30, lpszVolumeName);
  if ( inited < 0 )
  {
    v27 = inited;
LABEL_51:
    BaseSetLastNTError(v27);
    return 0;
  }
  if ( v30.Buffer[((unsigned __int64)v30.Length >> 1) - 1] != 92 )
  {
    v27 = -1073741773;
    goto LABEL_51;
  }
  if ( v30.Length != 96 && (v30.Length != 98 || v30.Buffer[48] != 92)
    || *v30.Buffer != 92
    || v30.Buffer[1] != 92 && v30.Buffer[1] != 63
    || v30.Buffer[2] != 63
    || v30.Buffer[3] != 92
    || v30.Buffer[4] != 86
    || v30.Buffer[5] != 111
    || v30.Buffer[6] != 108
    || v30.Buffer[7] != 117
    || v30.Buffer[8] != 109
    || v30.Buffer[9] != 101
    || v30.Buffer[10] != 123
    || v30.Buffer[19] != 45
    || v30.Buffer[24] != 45
    || v30.Buffer[29] != 45
    || v30.Buffer[34] != 45
    || v30.Buffer[47] != 125
    || v30.Length != 98
    || v30.Buffer[1] != 92 )
  {
    v28 = 87;
LABEL_54:
    RtlSetLastWin32Error(v28);
    return 0;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x208uLL);
  v10 = Heap;
  if ( !Heap )
  {
    v28 = 8;
    goto LABEL_54;
  }
  memset_0(Heap, 0, 0x208uLL);
  v11 = (unsigned __int16)(v30.Length - 2);
  *v10 = v11;
  memcpy_0(v10 + 1, lpszVolumeName, (unsigned __int16)v11);
  v10[2] = 63;
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( FileW == (HANDLE)-1LL )
  {
LABEL_58:
    RtlFreeHeap(ProcessHeap, 0, v10);
    return 0;
  }
  v14 = RtlAllocateHeap(ProcessHeap, KernelBaseGlobalData, 8uLL);
  v15 = FileW;
  if ( !v14 )
  {
LABEL_59:
    CloseHandle(v15);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v28 = 8;
    goto LABEL_54;
  }
  for ( i = DeviceIoControl(FileW, 0x6D0034u, v10, 0x208u, v14, 8u, &BytesReturned, 0LL);
        !i;
        i = DeviceIoControl(FileW, 0x6D0034u, v10, 0x208u, v14, v25, &BytesReturned, 0LL) )
  {
    if ( NtCurrentTeb()->LastErrorValue != 234 )
    {
      CloseHandle(FileW);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
      goto LABEL_58;
    }
    v25 = *v14 + 8;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v25);
    v15 = FileW;
    if ( !v14 )
      goto LABEL_59;
  }
  CloseHandle(FileW);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  for ( j = 1; v18 < cchBufferLength; lpszVolumePathNames[v22] = v21 )
  {
    if ( v19 >= ((unsigned __int64)(unsigned int)*v14 >> 1) - 1 )
      break;
    if ( !*((_WORD *)v14 + v19 + 2) )
    {
      v26 = v18;
      ++v17;
      ++v18;
      lpszVolumePathNames[v26] = 92;
      if ( v18 == cchBufferLength )
        break;
    }
    v21 = *((_WORD *)v14 + v19++ + 2);
    v22 = v18++;
  }
  while ( v19 < ((unsigned __int64)(unsigned int)*v14 >> 1) - 1 )
  {
    v23 = v17 + 1;
    if ( *((_WORD *)v14 + v19 + 2) )
      v23 = v17;
    ++v19;
    v17 = v23;
  }
  if ( v18 >= cchBufferLength )
  {
    j = 0;
    RtlSetLastWin32Error(0xEAu);
    if ( lpcchReturnLength )
      *lpcchReturnLength = v17 + (*v14 >> 1);
  }
  else
  {
    lpszVolumePathNames[v18] = 0;
    if ( lpcchReturnLength )
      *lpcchReturnLength = v18 + 1;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  return j;
}
