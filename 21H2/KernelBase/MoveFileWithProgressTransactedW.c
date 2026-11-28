/*
 * XREFs of MoveFileWithProgressTransactedW @ 0x180051F00
 * Callers:
 *     MoveFileWithProgressW @ 0x180051EA0 (MoveFileWithProgressW.c)
 *     MoveFileExW @ 0x180051ED0 (MoveFileExW.c)
 * Callees:
 *     DeleteFileW @ 0x1800276D0 (DeleteFileW.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     BasepNotifyTrackingService @ 0x1800543D0 (BasepNotifyTrackingService.c)
 *     BasepCopyFileExW @ 0x180056830 (BasepCopyFileExW.c)
 *     SetFileAttributesW @ 0x180079260 (SetFileAttributesW.c)
 *     BasepMoveFileDelayed @ 0x180087E08 (BasepMoveFileDelayed.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     AssembleRegistryString @ 0x180092738 (AssembleRegistryString.c)
 *     RetrieveFinalPathName @ 0x18009284C (RetrieveFinalPathName.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

__int64 __fastcall MoveFileWithProgressTransactedW(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        void *a6)
{
  const WCHAR *v8; // r15
  NTSTATUS v9; // ecx
  unsigned __int8 v10; // r14
  NTSTATUS v11; // eax
  int v12; // edx
  NTSTATUS v13; // ebx
  NTSTATUS v14; // eax
  __int64 v15; // rcx
  NTSTATUS v16; // ecx
  int v17; // edx
  PVOID v18; // rax
  unsigned int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rax
  NTSTATUS v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // r14d
  unsigned __int16 v26; // r15
  char *v27; // r13
  __int64 v28; // rdx
  __int64 v29; // rdx
  HANDLE v30; // rsi
  char *Heap; // rax
  _QWORD *v32; // rbx
  HANDLE CurrentTransaction; // rbx
  NTSTATUS v34; // ebx
  __int64 v36; // [rsp+38h] [rbp-1E0h]
  unsigned __int8 v37; // [rsp+60h] [rbp-1B8h]
  HANDLE FileHandle; // [rsp+68h] [rbp-1B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-1A8h] BYREF
  int i; // [rsp+80h] [rbp-198h]
  _UNICODE_STRING NtPathName; // [rsp+90h] [rbp-188h] BYREF
  int v42; // [rsp+A0h] [rbp-178h]
  HANDLE Handle; // [rsp+A8h] [rbp-170h] BYREF
  PVOID P[2]; // [rsp+B0h] [rbp-168h] BYREF
  HANDLE hObject; // [rsp+C0h] [rbp-158h] BYREF
  int v46; // [rsp+C8h] [rbp-150h]
  int FinalPathName; // [rsp+CCh] [rbp-14Ch]
  HANDLE v48[2]; // [rsp+D0h] [rbp-148h] BYREF
  PVOID v49[2]; // [rsp+E0h] [rbp-138h] BYREF
  PVOID v50[2]; // [rsp+F0h] [rbp-128h] BYREF
  NTSTATUS v51; // [rsp+100h] [rbp-118h]
  __int64 v52; // [rsp+108h] [rbp-110h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-108h] BYREF
  int FileInformation; // [rsp+120h] [rbp-F8h] BYREF
  int v55; // [rsp+124h] [rbp-F4h]
  const WCHAR *v56; // [rsp+128h] [rbp-F0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+130h] [rbp-E8h] BYREF
  unsigned int v58; // [rsp+160h] [rbp-B8h]
  HANDLE TransactionHandle; // [rsp+168h] [rbp-B0h]
  PVOID v60; // [rsp+170h] [rbp-A8h]
  HANDLE v61; // [rsp+178h] [rbp-A0h]
  int v62[2]; // [rsp+180h] [rbp-98h] BYREF
  __int64 v63; // [rsp+188h] [rbp-90h]
  int v64; // [rsp+190h] [rbp-88h] BYREF
  __int64 v65; // [rsp+198h] [rbp-80h]
  __int64 v66; // [rsp+1A0h] [rbp-78h]
  _BYTE v67[40]; // [rsp+1A8h] [rbp-70h] BYREF

  v52 = a4;
  v8 = a1;
  v56 = a1;
  TransactionHandle = a6;
  FileHandle = (HANDLE)-1LL;
  v37 = 0;
  Handle = (HANDLE)-1LL;
  FinalPathName = 0;
  v42 = 0;
  *(_OWORD *)P = 0LL;
  *(_OWORD *)v50 = 0LL;
  *(_OWORD *)v49 = 0LL;
  DestinationString.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( a2 && RtlIsDosDeviceName_U(a2) )
  {
    v9 = -1073741771;
LABEL_4:
    BaseSetLastNTError(v9);
    goto LABEL_120;
  }
  v10 = a5 & 1;
  v46 = a5 & 1;
  if ( !RtlDosPathNameToNtPathName_U(v8, &NtPathName, 0LL, 0LL) )
  {
    v9 = -1073741766;
    goto LABEL_4;
  }
  if ( (a5 & 0x14) == 0x14 )
  {
    v9 = -1073741811;
    goto LABEL_4;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, ((a5 & 8 | 0x10080u) >> 2) | 0x200000);
  if ( v11 < 0 )
  {
    if ( (a5 & 4) != 0 && (unsigned int)(v11 + 1073741772) <= 0xF )
    {
      v12 = 32833;
      if ( _bittest(&v12, v11 + 1073741772) )
      {
        FileHandle = (HANDLE)-1LL;
        v13 = -1073741811;
        goto LABEL_14;
      }
    }
    v13 = -1073741811;
    if ( v11 != -1073741811 )
      goto LABEL_25;
    goto LABEL_24;
  }
  v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
  if ( v11 >= 0 || v11 == -1073741822 )
  {
    v13 = -1073741811;
  }
  else
  {
    v13 = -1073741811;
    if ( v11 != -1073741811 )
      goto LABEL_26;
  }
  if ( v11 >= 0 && (FileInformation & 0x400) != 0 )
  {
    if ( (unsigned int)(v55 + 1610612733) > 0x1A || (v17 = 67109377, !_bittest(&v17, v55 + 1610612733)) )
    {
      if ( (unsigned int)(v55 + 2147483613) > 3 )
      {
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
LABEL_24:
        v11 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, (a5 & 8 | 0x10080u) >> 2);
LABEL_25:
        if ( v11 >= 0 )
          goto LABEL_14;
LABEL_26:
        v16 = v11;
        goto LABEL_27;
      }
    }
  }
LABEL_14:
  if ( (a5 & 4) == 0 || a2 )
  {
    if ( !RtlDosPathNameToNtPathName_U(a2, &DestinationString, 0LL, 0LL) )
    {
      v16 = -1073741766;
      goto LABEL_27;
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  if ( (a5 & 4) == 0 )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
    v32 = Heap;
    v60 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap + 20, DestinationString.Buffer, DestinationString.Length);
      *(_BYTE *)v32 = v10;
      v32[1] = 0LL;
      *((_DWORD *)v32 + 4) = DestinationString.Length;
      v51 = NtSetInformationFile(
              FileHandle,
              &IoStatusBlock,
              v32,
              DestinationString.Length + 24,
              (FILE_INFORMATION_CLASS)((a5 & 0x10 | 0xA0u) >> 4));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v60);
      v16 = v51;
      if ( v51 >= 0 )
      {
        v37 = 1;
        goto LABEL_120;
      }
      if ( (v51 == -1073741612 || v51 == -1072103368) && (a5 & 2) != 0 )
      {
        if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, v67, 0x28u, FileBasicInformation) < 0
          || (v67[32] & 0x10) == 0 )
        {
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v48[0] = (HANDLE)-1LL;
          hObject = (HANDLE)-1LL;
          CurrentTransaction = RtlGetCurrentTransaction();
          v61 = CurrentTransaction;
          *(_QWORD *)v62 = BasepMoveFileCopyProgress;
          v63 = 0LL;
          v64 = a5;
          v65 = a3;
          v66 = v52;
          RtlSetCurrentTransaction(0LL);
          LODWORD(v36) = !(a5 & 1) | 0x804;
          v37 = BasepCopyFileExW(
                  (int)v8,
                  (int)a2,
                  (int)v62,
                  (int)&v64,
                  0LL,
                  0LL,
                  0LL,
                  v36,
                  0,
                  (__int64)v48,
                  (__int64)&hObject,
                  CurrentTransaction);
          RtlSetCurrentTransaction(CurrentTransaction);
          if ( v37 )
          {
            if ( v48[0] != (HANDLE)-1LL && hObject != (HANDLE)-1LL )
            {
              v34 = BasepNotifyTrackingService(v48, &ObjectAttributes);
              if ( v34 < 0 && (a5 & 0x20) != 0 )
              {
                if ( hObject != (HANDLE)-1LL )
                  CloseHandle(hObject);
                hObject = (HANDLE)-1LL;
                DeleteFileW(a2);
                v37 = 0;
                BaseSetLastNTError(v34);
              }
            }
          }
          if ( v48[0] != (HANDLE)-1LL )
          {
            CloseHandle(v48[0]);
            v48[0] = (HANDLE)-1LL;
          }
          if ( hObject != (HANDLE)-1LL )
          {
            CloseHandle(hObject);
            hObject = (HANDLE)-1LL;
          }
          if ( v37 && !DeleteFileW(v8) )
          {
            SetFileAttributesW(v8, 0x80u);
            DeleteFileW(v8);
          }
          goto LABEL_120;
        }
        v16 = -1073741638;
      }
    }
    else
    {
      v16 = -1073741801;
    }
LABEL_27:
    BaseSetLastNTError(v16);
    goto LABEL_120;
  }
  if ( (NtCurrentPeb()->AppCompatFlags.QuadPart & 0x800000000LL) != 0 )
  {
    *(_UNICODE_STRING *)v50 = NtPathName;
    NtPathName.Buffer = 0LL;
    AssembleRegistryString(v50, 48LL, 0LL, &NtPathName);
    if ( DestinationString.Length )
    {
      *(_UNICODE_STRING *)v49 = DestinationString;
      DestinationString.Buffer = 0LL;
      AssembleRegistryString(v49, 48LL, a5 & 1, &DestinationString);
    }
    goto LABEL_79;
  }
  if ( FileHandle == (HANDLE)-1LL )
  {
    v14 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u);
    v15 = (__int64)FileHandle;
    if ( v14 < 0 )
      v15 = -1LL;
    FileHandle = (HANDLE)v15;
  }
  if ( a2 )
  {
    v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.MaximumLength + 2LL);
    P[1] = v18;
    if ( v18 )
    {
      memcpy_0(v18, DestinationString.Buffer, DestinationString.Length);
      v19 = DestinationString.Length >> 1;
      for ( i = v19; v19; i = v20 )
      {
        v20 = v19 - 1;
        if ( *((_WORD *)P[1] + v20) == 92 )
          break;
        --v19;
      }
      v21 = 2LL * v19;
      *(_WORD *)((char *)P[1] + v21) = 0;
      LOWORD(P[0]) = 2 * v19;
      WORD1(P[0]) = v21 + 2;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v22 = NtOpenFile(&Handle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u);
      v23 = (__int64)Handle;
      if ( v22 < 0 )
        v23 = -1LL;
      Handle = (HANDLE)v23;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
      *(_OWORD *)P = 0LL;
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    FinalPathName = RetrieveFinalPathName(FileHandle, (PUNICODE_STRING)v50);
  if ( Handle != (HANDLE)-1LL )
  {
    v42 = RetrieveFinalPathName(Handle, (PUNICODE_STRING)P);
    if ( v42 )
    {
      v24 = (DestinationString.Length >> 1) - 1;
      i = (DestinationString.Length >> 1) - 1;
      while ( DestinationString.Buffer[v24] != 92 )
      {
        v24 = (unsigned int)(v24 - 1);
        i = v24;
      }
      if ( (unsigned int)v24 <= 6 )
      {
        LODWORD(v24) = v24 + 1;
        i = v24;
      }
      v52 = (unsigned int)v24;
      v25 = (DestinationString.Length >> 1) - v24;
      v58 = v25;
      v26 = LOWORD(P[0]) + 2 * ((DestinationString.Length >> 1) - v24);
      LOWORD(v49[0]) = v26;
      WORD1(v49[0]) = v26 + 2;
      v27 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(v26 + 2));
      v49[1] = v27;
      if ( v27 )
      {
        memcpy_0(v27, P[1], LOWORD(P[0]));
        memcpy_0(&v27[2 * ((unsigned __int64)LOWORD(P[0]) >> 1)], &DestinationString.Buffer[v52], 2LL * v25);
        *(_WORD *)&v27[2 * ((unsigned __int64)v26 >> 1)] = 0;
      }
      else
      {
        v42 = 0;
      }
      v8 = v56;
      v10 = v46;
    }
    if ( P[1] )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
  }
  if ( FileHandle != (HANDLE)-1LL && FinalPathName )
  {
    v28 = 49LL;
LABEL_70:
    AssembleRegistryString(v50, v28, 0LL, &NtPathName);
    goto LABEL_71;
  }
  if ( NtPathName.Length )
  {
    *(_UNICODE_STRING *)v50 = NtPathName;
    NtPathName.Buffer = 0LL;
    v28 = 50LL;
    goto LABEL_70;
  }
LABEL_71:
  if ( Handle != (HANDLE)-1LL && v42 )
  {
    v29 = 49LL;
LABEL_76:
    AssembleRegistryString(v49, v29, v10, &DestinationString);
    goto LABEL_79;
  }
  if ( DestinationString.Length )
  {
    *(_UNICODE_STRING *)v49 = DestinationString;
    DestinationString.Buffer = 0LL;
    v29 = 50LL;
    goto LABEL_76;
  }
LABEL_79:
  if ( v50[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v50[1]);
  if ( v49[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49[1]);
  if ( NtPathName.Buffer && (!a2 || DestinationString.Buffer) )
  {
    if ( RtlDetermineDosPathNameType_U(v8) == RtlPathTypeUncAbsolute || (a5 & 2) != 0 )
      goto LABEL_93;
    v30 = TransactionHandle;
    v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 0, TransactionHandle);
    if ( v13 == -1073741772 )
    {
      v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 1, 1, v30);
      if ( v13 == -1073741670 )
        v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 1, v30);
    }
  }
  else
  {
    v13 = -1073741670;
  }
  if ( v13 < 0 )
  {
LABEL_93:
    BaseSetLastNTError(v13);
    goto LABEL_120;
  }
  v37 = 1;
LABEL_120:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  if ( NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v37;
}
