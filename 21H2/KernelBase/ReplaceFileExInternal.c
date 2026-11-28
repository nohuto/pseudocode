/*
 * XREFs of ReplaceFileExInternal @ 0x180052FA0
 * Callers:
 *     ReplaceFileW @ 0x180052F60 (ReplaceFileW.c)
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     DeleteFileW @ 0x1800276D0 (DeleteFileW.c)
 *     DeviceIoControl @ 0x18002DD70 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x18002E440 (CreateFileW.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     ReplaceFileRenameHelper @ 0x180054318 (ReplaceFileRenameHelper.c)
 *     BasepNotifyTrackingService @ 0x1800543D0 (BasepNotifyTrackingService.c)
 *     DuplicateHandle @ 0x180054800 (DuplicateHandle.c)
 *     BasepCopyAlternateDataStreams @ 0x180054874 (BasepCopyAlternateDataStreams.c)
 *     BasepCopySecurityInformation @ 0x180055D8C (BasepCopySecurityInformation.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18008FC60 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     BaseMarkFileForDelete @ 0x1800E0AA0 (BaseMarkFileForDelete.c)
 *     BasepTransferEncryption @ 0x1800E2ACC (BasepTransferEncryption.c)
 */

__int64 __fastcall ReplaceFileExInternal(
        wchar_t *DosPathName,
        PCWSTR a2,
        wchar_t *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  wchar_t *v9; // r12
  int v12; // ebx
  ACCESS_MASK v13; // esi
  int v14; // eax
  int v15; // eax
  NTSTATUS v16; // eax
  int v17; // edi
  int v18; // r15d
  PCWSTR v19; // r14
  __int64 v20; // r8
  wchar_t *v21; // rsi
  BOOL v22; // ebx
  int v23; // r15d
  bool v24; // zf
  int v25; // eax
  int v26; // eax
  __int64 FileW; // rbx
  int v28; // ecx
  unsigned int v29; // r14d
  __int64 v30; // rax
  int v31; // esi
  unsigned __int64 v32; // r12
  wchar_t *Heap; // rdi
  PVOID v34; // rdi
  int v35; // eax
  NTSTATUS v36; // ecx
  __int64 v37; // rax
  __int16 i; // cx
  unsigned __int64 v39; // rdx
  unsigned __int16 v40; // ax
  wchar_t *v41; // r12
  int v42; // esi
  unsigned int v43; // r14d
  ULONG v44; // ecx
  int v45; // ebx
  ULONG v46; // ecx
  ULONG LastError; // ebx
  HANDLE v49; // rbx
  int ShareAccess; // [rsp+20h] [rbp-4D8h]
  int ShareAccessa; // [rsp+20h] [rbp-4D8h]
  int ShareAccessb; // [rsp+20h] [rbp-4D8h]
  int ShareAccessc; // [rsp+20h] [rbp-4D8h]
  int v54; // [rsp+60h] [rbp-498h]
  HANDLE hDevice; // [rsp+68h] [rbp-490h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-488h] BYREF
  wchar_t *v57; // [rsp+78h] [rbp-480h]
  int v58; // [rsp+80h] [rbp-478h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-470h] BYREF
  unsigned int v60; // [rsp+98h] [rbp-460h]
  unsigned int v61; // [rsp+9Ch] [rbp-45Ch]
  int v62; // [rsp+A0h] [rbp-458h]
  int v63; // [rsp+A4h] [rbp-454h]
  int v64; // [rsp+A8h] [rbp-450h] BYREF
  DWORD BytesReturned; // [rsp+ACh] [rbp-44Ch] BYREF
  wchar_t *Destination; // [rsp+B0h] [rbp-448h]
  unsigned int v67; // [rsp+B8h] [rbp-440h]
  ACCESS_MASK DesiredAccess; // [rsp+BCh] [rbp-43Ch]
  int v69; // [rsp+C0h] [rbp-438h]
  __int16 v70; // [rsp+C4h] [rbp-434h]
  HANDLE TargetHandle; // [rsp+C8h] [rbp-430h] BYREF
  wchar_t *Source; // [rsp+D0h] [rbp-428h]
  PVOID v73; // [rsp+D8h] [rbp-420h]
  PCWSTR v74; // [rsp+E0h] [rbp-418h]
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-410h] BYREF
  PVOID P; // [rsp+F8h] [rbp-400h]
  PVOID v77; // [rsp+100h] [rbp-3F8h]
  PVOID v78; // [rsp+108h] [rbp-3F0h]
  int v79; // [rsp+110h] [rbp-3E8h]
  __int64 OutputBuffer; // [rsp+118h] [rbp-3E0h] BYREF
  _UNICODE_STRING v81; // [rsp+120h] [rbp-3D8h] BYREF
  _OBJECT_ATTRIBUTES v82; // [rsp+130h] [rbp-3C8h] BYREF
  __int128 v83; // [rsp+160h] [rbp-398h] BYREF
  __int64 v84; // [rsp+170h] [rbp-388h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+178h] [rbp-380h] BYREF
  wchar_t *v86; // [rsp+1A8h] [rbp-350h]
  int v87; // [rsp+1B0h] [rbp-348h]
  char v88[4]; // [rsp+1B8h] [rbp-340h] BYREF
  int v89; // [rsp+1BCh] [rbp-33Ch]
  _UNICODE_STRING NtPathName; // [rsp+1C0h] [rbp-338h] BYREF
  __int128 InputBuffer; // [rsp+1D0h] [rbp-328h] BYREF
  __int64 v92; // [rsp+1E0h] [rbp-318h]
  __int128 v93; // [rsp+1E8h] [rbp-310h] BYREF
  __int64 v94; // [rsp+1F8h] [rbp-300h]
  __int128 v95; // [rsp+200h] [rbp-2F8h] BYREF
  __int64 v96; // [rsp+210h] [rbp-2E8h]
  char FileInformation[8]; // [rsp+218h] [rbp-2E0h] BYREF
  __int128 v98; // [rsp+220h] [rbp-2D8h]
  __int64 v99; // [rsp+230h] [rbp-2C8h]
  int v100; // [rsp+238h] [rbp-2C0h]
  _OWORD v101[2]; // [rsp+240h] [rbp-2B8h] BYREF
  __int64 v102; // [rsp+260h] [rbp-298h]
  int FsInformation[136]; // [rsp+270h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+490h] [rbp-68h] BYREF

  v9 = a3;
  v57 = a3;
  v74 = a2;
  Source = DosPathName;
  v86 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  v61 = 0;
  P = 0LL;
  v77 = 0LL;
  memset(v101, 0, sizeof(v101));
  v102 = 0LL;
  v12 = 0;
  v73 = 0LL;
  v78 = 0LL;
  v60 = 0;
  BytesReturned = 0;
  v64 = 0;
  v62 = 1;
  Destination = 0LL;
  v69 = 0;
  v63 = 0;
  RtlInitUnicodeString(&v81, 0LL);
  if ( !DosPathName || !a2 || a7 || a8 || (a4 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return v61;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &DestinationString, 0LL, 0LL) )
    goto LABEL_58;
  P = DestinationString.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v13 = 18022538;
  DesiredAccess = 18022538;
  if ( NtOpenFile(&FileHandle, 0x113008Au, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u) < 0 )
  {
    v13 = 1245322;
    DesiredAccess = 1245322;
    if ( NtOpenFile(&FileHandle, 0x13008Au, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u) < 0 )
    {
      v13 = 1245320;
      DesiredAccess = 1245320;
      v35 = NtOpenFile(&FileHandle, 0x130088u, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u);
      if ( v35 < 0 )
      {
        BaseSetLastNTError(v35);
        goto LABEL_134;
      }
    }
  }
  LODWORD(TargetHandle) = v13 & 2;
  if ( !RtlDosPathNameToNtPathName_U(a2, &NtPathName, 0LL, 0LL) )
  {
LABEL_58:
    RtlSetLastWin32Error(3u);
    goto LABEL_134;
  }
  v77 = NtPathName.Buffer;
  v82.Length = 48;
  v82.RootDirectory = 0LL;
  v82.Attributes = 64;
  v82.ObjectName = &NtPathName;
  *(_OWORD *)&v82.SecurityDescriptor = 0LL;
  if ( (v13 & 0x1000000) != 0 )
  {
    v12 = -1055064064;
    v58 = -1055064064;
    v14 = NtOpenFile(&hDevice, 0xC11D0000, &v82, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1055588352;
      v58 = -1055588352;
      v14 = NtOpenFile(&hDevice, 0xC1150000, &v82, &IoStatusBlock, 0, 0x60u);
    }
  }
  else
  {
    v14 = -1073741790;
  }
  if ( v14 < 0 )
  {
    v12 = -1071841280;
    v58 = -1071841280;
    v14 = NtOpenFile(&hDevice, 0xC01D0000, &v82, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1072365568;
      v58 = -1072365568;
      v14 = NtOpenFile(&hDevice, 0xC0150000, &v82, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v14 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v12 = -1072627712;
      v58 = -1072627712;
      v14 = NtOpenFile(&hDevice, 0xC0110000, &v82, &IoStatusBlock, 0, 0x60u);
    }
    if ( v14 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v12 = -2145583104;
        v58 = -2145583104;
        v14 = NtOpenFile(&hDevice, 0x801D0000, &v82, &IoStatusBlock, 0, 0x60u);
        if ( v14 < 0 )
        {
          v12 = -2146107392;
          v58 = -2146107392;
          v14 = NtOpenFile(&hDevice, 0x80150000, &v82, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v14 == -1073741790 && (a4 & 2) != 0 )
      {
        v12 = -2146369536;
        v58 = -2146369536;
        v14 = NtOpenFile(&hDevice, 0x80110000, &v82, &IoStatusBlock, 0, 0x60u);
      }
    }
  }
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    goto LABEL_134;
  }
  if ( a6 )
  {
    InputBuffer = 0LL;
    v92 = 0LL;
    LODWORD(InputBuffer) = a6;
    v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &InputBuffer, 0x18u, 0LL, 0);
    if ( v15 < 0 )
      goto LABEL_75;
  }
  while ( 1 )
  {
    v15 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v15 < 0 )
      break;
    if ( v64 || (v100 & 0x400) == 0 )
    {
      if ( a5 )
      {
        v93 = 0LL;
        v94 = 0LL;
        LODWORD(v93) = a5;
        v16 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v93, 0x18u, 0LL, 0);
        if ( v16 < 0 )
          goto LABEL_89;
      }
      if ( (v100 & 1) != 0 )
      {
        v36 = -1073741790;
      }
      else
      {
        v16 = NtQueryInformationFile(hDevice, &IoStatusBlock, v101, 0x28u, FileBasicInformation);
        v17 = a4 & 2;
        if ( v16 < 0 )
        {
          if ( !v17 )
            goto LABEL_89;
          BytesReturned = 1;
          v87 = 1;
        }
        v98 = 0LL;
        v99 = 0LL;
        v16 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        if ( v16 >= 0 || v17 )
        {
          v18 = v60;
          goto LABEL_26;
        }
LABEL_89:
        v36 = v16;
      }
      BaseSetLastNTError(v36);
LABEL_87:
      v9 = v57;
      goto LABEL_134;
    }
    v64 = 1;
    v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v88, 8u, FileAttributeTagInformation);
    if ( v16 < 0 || (v89 & 0x20000000) != 0 )
    {
      if ( v16 < 0 )
        goto LABEL_89;
      RtlSetLastWin32Error(0x5B8u);
      goto LABEL_87;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v15 = NtOpenFile(&FileHandle, v13, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v15 < 0 )
      goto LABEL_75;
  }
  v17 = a4 & 2;
  if ( !v17 )
    goto LABEL_75;
  v18 = 1;
LABEL_26:
  v15 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
  if ( v15 < 0 )
  {
    if ( !v17 )
    {
LABEL_75:
      BaseSetLastNTError(v15);
LABEL_76:
      v9 = v57;
      goto LABEL_134;
    }
    v19 = v74;
    v21 = Source;
  }
  else
  {
    v64 = 0;
    v19 = v74;
    v20 = v13;
    v21 = Source;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          Source,
                          FileHandle,
                          v20,
                          v74,
                          hDevice,
                          v12,
                          60,
                          0LL,
                          FsInformation[0],
                          &v64,
                          1) )
      goto LABEL_76;
  }
  v22 = v17 != 0;
  if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, hDevice) )
    goto LABEL_76;
  if ( v18 )
  {
    v23 = -1;
  }
  else
  {
    v23 = -1;
    v24 = (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() == 0;
    v25 = v102;
    if ( v24 )
    {
      if ( BytesReturned )
        v25 = -1;
      v26 = BasepTransferEncryption(&hDevice, &v82, v100, v25, v22);
    }
    else
    {
      if ( BytesReturned )
        v25 = -1;
      v26 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v82, v21, v19, v100, v25, v22);
    }
    if ( !v26 )
      goto LABEL_76;
    if ( a6 )
    {
      v95 = 0LL;
      v96 = 0LL;
      LODWORD(v95) = a6;
      v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v95, 0x18u, 0LL, 0);
      if ( v15 < 0 )
        goto LABEL_75;
    }
  }
  DeviceIoControl(hDevice, 0x900A0u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
  FileW = -1LL;
  if ( (_DWORD)TargetHandle )
  {
    TargetHandle = (HANDLE)-1LL;
    if ( DuplicateHandle(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           FileHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &TargetHandle,
           0,
           0,
           2u) )
    {
      v54 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes);
      v28 = v63;
      if ( v54 >= 0 )
        v28 = 1;
      v63 = v28;
      if ( TargetHandle != (HANDLE)-1LL )
        CloseHandle(TargetHandle);
    }
  }
  v9 = v57;
  if ( v57 )
  {
    Heap = v57;
    Destination = v57;
  }
  else
  {
    v29 = 0;
    v67 = 0;
    v30 = -1LL;
    do
      ++v30;
    while ( v21[v30] );
    v31 = 0;
    v79 = 0;
    v60 = 2 * v30 + 32;
    v32 = v60;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v60);
    Destination = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(0x497u);
      goto LABEL_76;
    }
    while ( FileW == -1 && v29 < 0x10 )
    {
      swprintf_s(
        Buffer,
        0x10uLL,
        L"~RF%4x.TMP",
        v29 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24));
      Heap = Destination;
      wcscpy_s(Destination, v32 >> 1, Source);
      wcscat_s(Heap, v32 >> 1, Buffer);
      FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
      if ( FileW == -1 )
      {
        if ( GetLastError() == 80 )
          v31 = 1;
        v79 = v31;
      }
      v67 = ++v29;
    }
    if ( FileW == -1 )
    {
      if ( v31 )
        goto LABEL_113;
      v37 = -1LL;
      do
        ++v37;
      while ( Source[v37] );
      v74 = 0LL;
      for ( i = v37 - 1; ; --i )
      {
        v70 = i;
        v39 = i;
        if ( i < 0 || Source[v39] == 92 )
          break;
      }
      v40 = v37 - i - 1;
      if ( !v40 )
        goto LABEL_113;
      if ( v40 < 8u )
        v23 = (1 << (4 * v40)) - 1;
      v41 = &Heap[v39 + 1];
      v74 = v41;
      v42 = v60 - (v39 * 2 + 2);
      v43 = 0;
      v67 = 0;
      while ( FileW == -1 && v43 < 0x10 )
      {
        swprintf_s(
          Buffer,
          0x10uLL,
          L"%x",
          v23 & (v43 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24)));
        Heap = Destination;
        wcscpy_s(Destination, (unsigned __int64)v60 >> 1, Source);
        wcscpy_s(v41, (unsigned __int64)v42 >> 1, Buffer);
        FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
        v67 = ++v43;
      }
      if ( FileW == -1 )
      {
LABEL_113:
        RtlSetLastWin32Error(0x497u);
        v9 = v57;
        goto LABEL_134;
      }
    }
    CloseHandle((HANDLE)FileW);
    v9 = v57;
  }
  if ( RtlDosPathNameToNtPathName_U(Heap, &v81, 0LL, 0LL) )
  {
    v73 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v81.Length + 24LL);
    if ( !v73 )
    {
LABEL_127:
      v44 = 1175;
      goto LABEL_126;
    }
    v34 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
    v78 = v34;
    if ( v34 )
    {
      if ( (int)ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccess, v73, (__int64)&v81) >= 0 )
      {
        if ( (int)ReplaceFileRenameHelper(hDevice, &IoStatusBlock, ShareAccessa, v34, (__int64)&DestinationString) < 0 )
        {
          v45 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessb, v34, (__int64)&DestinationString);
          if ( v45 == -1073741611 )
          {
            NtClose(FileHandle);
            FileHandle = (HANDLE)-1LL;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 64;
            ObjectAttributes.ObjectName = &v81;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u) >= 0 )
              v45 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessc, v34, (__int64)&DestinationString);
          }
          v46 = 1177;
          if ( v45 >= 0 )
            v46 = 1176;
          RtlSetLastWin32Error(v46);
          v69 = 1;
        }
        else
        {
          v61 = 1;
        }
        goto LABEL_134;
      }
      goto LABEL_127;
    }
    v44 = 1176;
  }
  else
  {
    v44 = 3;
  }
LABEL_126:
  RtlSetLastWin32Error(v44);
LABEL_134:
  if ( !v61 && v63 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
  {
    LastError = GetLastError();
    BasepNotifyTrackingService(&hDevice, &v82);
    RtlSetLastWin32Error(LastError);
  }
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( hDevice != (HANDLE)-1LL )
  {
    OutputBuffer = 0LL;
    NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900EFu, 0LL, 0, &OutputBuffer, 8u);
    NtClose(hDevice);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v77);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v81.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v78);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v73);
  if ( Destination && Destination != v9 )
  {
    if ( !v69 )
    {
      if ( a5 )
      {
        v49 = CreateFileW(Destination, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v49 != (HANDLE)-1LL )
        {
          v83 = 0LL;
          v84 = 0LL;
          LODWORD(v83) = a5;
          NtFsControlFile(v49, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v83, 0x18u, 0LL, 0);
          BaseMarkFileForDelete(v49);
          CloseHandle(v49);
        }
      }
      else
      {
        DeleteFileW(Destination);
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination);
  }
  return v61;
}
