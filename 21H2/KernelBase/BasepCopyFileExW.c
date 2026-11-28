/*
 * XREFs of BasepCopyFileExW @ 0x180056830
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x180051F00 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180052BE0 (CopyFile2.c)
 *     CopyFileExW @ 0x180055110 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x18008AE30 (PrivCopyFileExW.c)
 * Callees:
 *     CreateEventW @ 0x180023E10 (CreateEventW.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     DeleteFileW @ 0x1800276D0 (DeleteFileW.c)
 *     DeviceIoControl @ 0x18002DD70 (DeviceIoControl.c)
 *     GetOverlappedResult @ 0x18002DF60 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x18002E440 (CreateFileW.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     GetFileInformationByHandleEx @ 0x180055B80 (GetFileInformationByHandleEx.c)
 *     BasepProcessNameGrafting @ 0x180056760 (BasepProcessNameGrafting.c)
 *     BasepCopyCheckNoBuffering @ 0x180058270 (BasepCopyCheckNoBuffering.c)
 *     BasepCloudFileCopy @ 0x180058328 (BasepCloudFileCopy.c)
 *     CreateEventA @ 0x180058910 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x180058B70 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x180058C6C (BaseCopyStream.c)
 *     ResetEvent @ 0x180067490 (ResetEvent.c)
 *     SetFileAttributesW @ 0x180079260 (SetFileAttributesW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800E0AA0 (BaseMarkFileForDelete.c)
 *     BasepDisableLocalFileBuffering @ 0x1800E1A18 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800E28D4 (BasepRemotePrefetchSource.c)
 *     CopyNameGraftNow @ 0x1800E2F94 (CopyNameGraftNow.c)
 */

__int64 __fastcall BasepCopyFileExW(
        const WCHAR *a1,
        const WCHAR *a2,
        _QWORD *a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        HANDLE *a10,
        HANDLE *a11,
        HANDLE TransactionHandle)
{
  HANDLE v14; // r12
  unsigned int v15; // edi
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  __int64 result; // rax
  int *v21; // rax
  unsigned int v22; // edx
  int v23; // eax
  unsigned int v24; // r14d
  ULONG CreateOptions; // ebx
  int v26; // r13d
  NTSTATUS v27; // eax
  NTSTATUS v28; // ecx
  unsigned int *v29; // r14
  int v30; // esi
  ULONG v31; // r15d
  int v32; // r12d
  __int64 v33; // rax
  ULONG v34; // ecx
  NTSTATUS v35; // r12d
  HANDLE EventW; // rax
  void *v37; // rsi
  int v38; // r14d
  NTSTATUS v39; // eax
  NTSTATUS v40; // ecx
  unsigned int v41; // ebx
  unsigned int *Heap; // rax
  int LastStatusValue; // esi
  int v44; // r12d
  const WCHAR *v45; // r13
  unsigned int v46; // eax
  int v47; // ebx
  int v48; // r8d
  __int64 v49; // rdx
  unsigned int *v50; // rcx
  unsigned int v51; // r15d
  char v52; // r13
  char v53; // r12
  _QWORD *v54; // rcx
  __int64 v55; // rax
  int v56; // eax
  ULONG v57; // ebx
  struct _TEB *v58; // rax
  unsigned __int64 v59; // rcx
  __int16 v60; // bx
  HANDLE v61; // rcx
  ULONG v62; // r14d
  ULONG v63; // ebx
  HANDLE EventA; // r15
  NTSTATUS v65; // ebx
  NTSTATUS v66; // eax
  int v67; // ebx
  int v68; // eax
  HANDLE FileW; // rax
  ULONG LastError; // esi
  int v71; // ebx
  int AllocationSize; // [rsp+20h] [rbp-648h]
  int FileAttributes; // [rsp+28h] [rbp-640h]
  int ShareAccess; // [rsp+30h] [rbp-638h]
  int v75; // [rsp+90h] [rbp-5D8h]
  unsigned int v76; // [rsp+94h] [rbp-5D4h]
  HANDLE FileHandle; // [rsp+98h] [rbp-5D0h] BYREF
  int v78; // [rsp+A0h] [rbp-5C8h]
  HANDLE hObject; // [rsp+A8h] [rbp-5C0h] BYREF
  PVOID P; // [rsp+B0h] [rbp-5B8h]
  int v81; // [rsp+B8h] [rbp-5B0h] BYREF
  _QWORD *v82; // [rsp+C0h] [rbp-5A8h] BYREF
  char v83; // [rsp+C8h] [rbp-5A0h]
  char v84; // [rsp+C9h] [rbp-59Fh]
  unsigned int v85; // [rsp+CCh] [rbp-59Ch]
  int v86; // [rsp+D0h] [rbp-598h]
  int v87; // [rsp+D4h] [rbp-594h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-590h] BYREF
  int v89; // [rsp+E8h] [rbp-580h] BYREF
  DWORD BytesReturned; // [rsp+ECh] [rbp-57Ch] BYREF
  LPCWSTR lpFileName; // [rsp+F0h] [rbp-578h]
  int v92; // [rsp+F8h] [rbp-570h]
  ULONG v93; // [rsp+FCh] [rbp-56Ch]
  int v94; // [rsp+100h] [rbp-568h]
  int v95; // [rsp+104h] [rbp-564h] BYREF
  int v96; // [rsp+108h] [rbp-560h] BYREF
  int v97; // [rsp+10Ch] [rbp-55Ch]
  int v98; // [rsp+110h] [rbp-558h]
  int v99; // [rsp+114h] [rbp-554h] BYREF
  int v100; // [rsp+118h] [rbp-550h]
  int v101; // [rsp+11Ch] [rbp-54Ch] BYREF
  __int64 v102; // [rsp+120h] [rbp-548h] BYREF
  PCWSTR DosFileName; // [rsp+128h] [rbp-540h]
  unsigned int *i; // [rsp+130h] [rbp-538h]
  _WORD v105[4]; // [rsp+138h] [rbp-530h] BYREF
  unsigned int *v106; // [rsp+140h] [rbp-528h]
  unsigned int v107; // [rsp+148h] [rbp-520h]
  int v108; // [rsp+14Ch] [rbp-51Ch] BYREF
  unsigned int v109; // [rsp+150h] [rbp-518h]
  int v110; // [rsp+154h] [rbp-514h]
  int v111[2]; // [rsp+158h] [rbp-510h] BYREF
  HANDLE Handle; // [rsp+160h] [rbp-508h] BYREF
  HANDLE v113; // [rsp+168h] [rbp-500h] BYREF
  LARGE_INTEGER DestOffset; // [rsp+170h] [rbp-4F8h] BYREF
  LARGE_INTEGER SourceOffset; // [rsp+178h] [rbp-4F0h] BYREF
  _BYTE v116[4]; // [rsp+180h] [rbp-4E8h] BYREF
  int v117; // [rsp+184h] [rbp-4E4h]
  _UNICODE_STRING NtFileName; // [rsp+188h] [rbp-4E0h] BYREF
  char FsInformation[4]; // [rsp+198h] [rbp-4D0h] BYREF
  int v120; // [rsp+19Ch] [rbp-4CCh]
  _QWORD EaBuffer[2]; // [rsp+1A0h] [rbp-4C8h] BYREF
  int v122; // [rsp+1B0h] [rbp-4B8h]
  int v123; // [rsp+1B4h] [rbp-4B4h]
  struct _OVERLAPPED Overlapped; // [rsp+1B8h] [rbp-4B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1D8h] [rbp-490h] BYREF
  __int64 v126; // [rsp+208h] [rbp-460h]
  __int64 Information_low; // [rsp+210h] [rbp-458h] BYREF
  HANDLE *v128; // [rsp+218h] [rbp-450h]
  HANDLE *v129; // [rsp+220h] [rbp-448h]
  __int64 v130; // [rsp+228h] [rbp-440h]
  __int64 v131; // [rsp+230h] [rbp-438h]
  _QWORD *v132; // [rsp+238h] [rbp-430h]
  _QWORD v133[6]; // [rsp+240h] [rbp-428h] BYREF
  int v134; // [rsp+270h] [rbp-3F8h]
  int *v135; // [rsp+2B0h] [rbp-3B8h]
  __int64 v136; // [rsp+2B8h] [rbp-3B0h]
  __int64 v137; // [rsp+2C0h] [rbp-3A8h]
  __int64 v138; // [rsp+2C8h] [rbp-3A0h]
  __int64 v139; // [rsp+2D0h] [rbp-398h]
  __int64 v140; // [rsp+2D8h] [rbp-390h]
  __int128 v141; // [rsp+2E0h] [rbp-388h] BYREF
  __int128 v142; // [rsp+2F0h] [rbp-378h]
  __int128 v143; // [rsp+300h] [rbp-368h]
  __int64 v144; // [rsp+310h] [rbp-358h]
  char FileInformation[8]; // [rsp+318h] [rbp-350h] BYREF
  ULONG Length[2]; // [rsp+320h] [rbp-348h] BYREF
  __int128 v147; // [rsp+330h] [rbp-338h] BYREF
  __int64 v148; // [rsp+340h] [rbp-328h]
  int v149; // [rsp+350h] [rbp-318h]
  _BYTE v150[20]; // [rsp+358h] [rbp-310h] BYREF
  ULONG v151; // [rsp+36Ch] [rbp-2FCh]
  __int128 InBuffer; // [rsp+370h] [rbp-2F8h] BYREF
  _BYTE v153[4]; // [rsp+380h] [rbp-2E8h] BYREF
  int v154; // [rsp+384h] [rbp-2E4h]
  _DWORD v155[136]; // [rsp+400h] [rbp-268h] BYREF

  v132 = a3;
  lpFileName = a2;
  DosFileName = a1;
  v128 = a10;
  v130 = (__int64)a10;
  v129 = a11;
  v131 = (__int64)a11;
  v14 = TransactionHandle;
  FileHandle = (HANDLE)-1LL;
  hObject = (HANDLE)-1LL;
  v89 = 0;
  v15 = 0;
  v76 = 0;
  v95 = 0;
  v96 = 0;
  v81 = 0;
  P = 0LL;
  NtFileName = 0LL;
  v108 = 0;
  memset_0(v133, 0, 0xA0uLL);
  v82 = 0LL;
  v141 = 0LL;
  v142 = 0LL;
  v143 = 0LL;
  v144 = 0LL;
  v99 = 0;
  LODWORD(v102) = -1;
  *(_QWORD *)v111 = 0LL;
  v92 = 1;
  v123 = 0;
  if ( (a8 & 0xE11B0770) != 0 || (a9 & 0xFEC4780F) != 0 || (a8 & 0x4002) == 0x4002 )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  LODWORD(a8) = a9 | a8;
  if ( RtlGetCurrentTransaction() )
  {
    RtlSetLastWin32Error(0x1A45u);
    return 0LL;
  }
  result = BasepCloudFileCopy(v17, v16, v18, v19);
  if ( !(_DWORD)result )
    return result;
  EaBuffer[1] = 0LL;
  v122 = 0;
  EaBuffer[0] = 1LL;
  if ( a3 || a5 || a6 )
  {
    v21 = &v108;
    if ( a5 )
      v21 = a5;
    v135 = v21;
    v136 = a4;
    v137 = a6;
    v138 = a7;
    if ( a3 )
    {
      v139 = *a3;
      v140 = a3[1];
    }
    v82 = v133;
  }
  RtlSetCurrentTransaction(v14);
  v134 = 1;
  v22 = a8;
  if ( (a8 & 0x1000) == 0 )
  {
    v23 = BasepCopyCheckNoBuffering();
    v22 = a8;
    if ( v23 )
    {
      v22 = a8 | 0x1000;
      LODWORD(a8) = a8 | 0x1000;
    }
  }
  if ( (v22 & 2) != 0 )
  {
    v22 &= 0xFFFEEFFF;
    LODWORD(a8) = v22;
  }
  v110 = v22 & 0x180;
  v117 = v110 != 0 ? 0x4000 : 0;
  v24 = ((v22 & 0xFC | 0xFFFFFFF8) << 28) | ((v22 & 0x2020) != 0 ? 0x1000000 : 0);
  v109 = v24;
  CreateOptions = (v110 == 0 ? 0x40 : 0) | (v22 >> 9) & 8 | v117 | 0x10200004;
  v78 = CreateOptions;
  v94 = 0;
  v98 = 5;
  v26 = 5;
  if ( (v22 & 0x20000) != 0 )
    v26 = 7;
  v98 = v26;
  v27 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileName, &NtFileName, 0LL, 0LL);
  if ( v27 < 0 )
  {
    if ( v27 == -1073741801 || v27 == -1073741670 )
    {
      v28 = v27;
      goto LABEL_27;
    }
    RtlSetLastWin32Error(3u);
    goto LABEL_28;
  }
  while ( 2 )
  {
    v30 = v24;
    v85 = v24;
    v31 = v26;
    v93 = v26;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &NtFileName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        v32 = NtCreateFile(
                &FileHandle,
                v30 | 0x100080,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                v31,
                1u,
                CreateOptions,
                EaBuffer,
                0x18u);
        if ( v32 >= 0 )
          break;
        BaseSetLastNTError(v32);
        if ( v32 == -1073741638 )
        {
          v33 = -1LL;
          do
            ++v33;
          while ( DosFileName[v33] );
          if ( (int)v33 <= 1 || (v34 = 3, DosFileName[(int)v33 - 1] != 92) )
            v34 = 5;
          RtlSetLastWin32Error(v34);
        }
        FileHandle = (HANDLE)-1LL;
        if ( (GetLastError() == 1314 || GetLastError() == 5) && (v30 & 0x1000000) != 0 )
        {
          v30 &= ~0x1000000u;
          goto LABEL_47;
        }
        if ( (GetLastError() == 5 || GetLastError() == 32) && (v30 & 0x40000000) != 0 )
        {
          v30 &= ~0x40000000u;
          v85 = v30;
          if ( (v24 & 0x1000000) != 0 )
          {
            v30 |= 0x1000000u;
LABEL_47:
            v85 = v30;
          }
        }
        else
        {
          if ( (v31 & 2) != 0 )
          {
            if ( (CreateOptions & 0x200000) == 0 )
              goto LABEL_28;
            CreateOptions &= ~0x200000u;
            v78 = CreateOptions;
            v85 = v24;
            v31 = v26;
            v93 = v26;
          }
          else
          {
            v31 |= 2u;
            v93 = v31;
            v85 = v24;
            CreateOptions &= ~8u;
            v78 = CreateOptions;
            LODWORD(a8) = a8 & 0xFFFFEFFF;
          }
          v30 = v24;
        }
      }
      if ( v94 )
        break;
      v134 = 6;
      v94 = 1;
      v35 = BasepProcessNameGrafting(FileHandle, (__int64)&v95, &v96, &v81, v111, (__int64)&v102, a8);
      if ( v35 < 0 )
      {
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v28 = v35;
        goto LABEL_27;
      }
      if ( v95 )
      {
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        v37 = EventW;
        if ( !EventW )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
          goto LABEL_60;
        }
        v75 = CopyNameGraftNow(
                FileHandle,
                DosFileName,
                lpFileName,
                AllocationSize,
                FileAttributes,
                ShareAccess,
                (__int64)&a8,
                EventW);
        CloseHandle(v37);
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v15 = v75 != 0;
        v76 = v15;
        goto LABEL_28;
      }
      if ( v96 )
        break;
      CreateOptions &= ~0x200000u;
      v78 = CreateOptions;
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
    }
    v38 = 0;
    v86 = 0;
    if ( v30 < 0 )
    {
      v38 = 32;
      v86 = 32;
      if ( (a8 & 0x410) == 0x10 )
        v38 = 36;
      v86 = v38;
      if ( (a8 & 0x40) != 0 )
      {
        v38 |= 3u;
        v86 = v38;
      }
    }
    if ( (v30 & 0x1000000) != 0 && (a8 & 0x20) != 0 )
    {
      v38 |= 8u;
      v86 = v38;
    }
    v100 = v38;
    if ( (a8 & 2) == 0 && (CreateOptions & 8) == 0 )
    {
      v39 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
      if ( v39 < 0 )
      {
LABEL_75:
        v40 = v39;
        goto LABEL_76;
      }
      if ( (v120 & 0x10) != 0 && (v120 & 0x1000) == 0 )
      {
        BasepDisableLocalFileBuffering(FileHandle);
        BasepRemotePrefetchSource(FileHandle);
      }
    }
    v39 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    if ( v39 < 0 )
      goto LABEL_75;
    v39 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v147, 0x28u, FileBasicInformation);
    if ( v39 < 0 )
      goto LABEL_75;
    v97 = v149;
    v133[0] = *(_QWORD *)Length;
    v41 = 4096;
    v87 = 4096;
    while ( 2 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v41);
      v29 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
        v15 = v76;
        goto LABEL_220;
      }
      v41 = v87;
      LastStatusValue = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v87 - 2, FileStreamInformation);
      if ( LastStatusValue < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v41 = 2 * v87;
        v87 *= 2;
        goto LABEL_88;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v41 = v87;
LABEL_88:
        v29 = 0LL;
      }
      if ( LastStatusValue == -2147483643 || LastStatusValue == -1073741789 )
        continue;
      break;
    }
    if ( v132 || (a8 & 0x4002) != 0 )
    {
      LOWORD(v141) = (a8 & 2) != 0 ? 31387 : 19139;
      WORD1(v141) = 56;
      *((_QWORD *)&v141 + 1) = v147;
      *(_QWORD *)&v142 = v148;
      *((_QWORD *)&v142 + 1) = *(_QWORD *)Length;
      v143 = *(unsigned __int64 *)Length;
      v48 = 0;
      DWORD1(v141) = 0;
      LODWORD(v144) = 0;
      if ( v29 )
      {
        v49 = 0LL;
        v126 = 0LL;
        v50 = v29;
        for ( i = v29; ; i = v50 )
        {
          v49 += *((_QWORD *)v50 + 1);
          v126 = v49;
          DWORD1(v141) = ++v48;
          if ( !*v50 )
            break;
          v50 = (unsigned int *)((char *)v50 + *v50);
        }
        v133[0] = v49;
        *(_QWORD *)&v143 = v49;
        DWORD1(v141) = v48 - 1;
      }
    }
    v147 = 0LL;
    v149 = 0;
    if ( (a8 & 2) != 0 && ((__int64)v143 < 0x80000 || (v97 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      LOWORD(v141) = 19139;
    }
    v44 = v81;
    v45 = lpFileName;
    v46 = BaseCopyStream(
            (_DWORD)DosFileName,
            (unsigned int)&FileHandle,
            v85,
            (_DWORD)lpFileName,
            0LL,
            0,
            (__int64)Length,
            (__int64)&a8,
            (__int64)&hObject,
            (__int64)&v89,
            (__int64)v116,
            (__int64)&v82,
            (__int64)&v141,
            v81,
            v111[1],
            v100,
            (__int64)&v99);
    v15 = v46;
    v76 = v46;
    if ( !v44 )
      goto LABEL_115;
    if ( !v46 )
    {
      if ( GetLastError() != 80 || (a8 & 1) == 0 )
      {
        v47 = v97 & 1;
        if ( (v97 & 1) == 0 )
          BaseMarkFileForDelete(hObject);
        if ( hObject != (HANDLE)-1LL )
        {
          CloseHandle(hObject);
          hObject = (HANDLE)-1LL;
        }
        if ( v47 )
        {
          SetFileAttributesW(v45, 0x80u);
          DeleteFileW(v45);
        }
        if ( FileHandle != (HANDLE)-1LL )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        CreateOptions = v78 & 0xFFDFFFFF;
        v78 &= ~0x200000u;
        v81 = 0;
        v15 = v76;
        v26 = v98;
        v24 = v109;
        continue;
      }
LABEL_115:
      if ( !v15 )
        goto LABEL_60;
    }
    break;
  }
  if ( (a8 & 0x8000) != 0 )
    goto LABEL_170;
  v134 = 1;
  if ( !v29 )
    goto LABEL_170;
  v51 = 0;
  v107 = 0;
  v52 = 0;
  v83 = 0;
  v53 = 0;
  v84 = 0;
  i = v29;
  while ( 2 )
  {
    LastStatusValue = 0;
    v134 = 1;
    if ( v29[1] <= 2 || *((_WORD *)v29 + 13) == 58 )
      goto LABEL_178;
    v107 = ++v51;
    if ( v15 == 2 )
    {
      v54 = v82;
      if ( v82 )
      {
        if ( v51 >= (unsigned int)v144 )
        {
          v54 = v82;
          v55 = *((_QWORD *)&v143 + 1);
        }
        else
        {
          v55 = *((_QWORD *)v29 + 1);
        }
        v54[1] += v55;
      }
    }
    if ( !v52 )
    {
      v52 = 1;
      v83 = 1;
      v56 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, v155, 0x218u, FileFsAttributeInformation);
      if ( v56 >= 0 )
      {
        if ( (v155[0] & 0x40000) != 0 )
          v56 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v155, 0x218u, FileFsAttributeInformation);
        if ( v56 >= 0 && (v155[0] & 0x40000) != 0 )
        {
          v53 = 1;
          v84 = 1;
          goto LABEL_134;
        }
      }
      if ( v56 >= 0 )
        v56 = -1073741637;
      if ( (a8 & 0x13B87F0) != 0 )
      {
        if ( v82 )
        {
          *((_DWORD *)v82 + 5) = 1;
          *((_DWORD *)v82 + 6) = RtlNtStatusToDosError(v56);
          v82[8] = 0LL;
          v82[4] = FileHandle;
          v82[5] = hObject;
        }
        if ( !(unsigned int)BasepCopyFileCallback(8LL) )
        {
          v58 = NtCurrentTeb();
          if ( v58 )
            LastStatusValue = v58->LastStatusValue;
          else
            LastStatusValue = -1073741811;
          v15 = 0;
          v76 = 0;
          v29 = i;
          goto LABEL_161;
        }
      }
LABEL_134:
      LastStatusValue = 0;
    }
    if ( v15 != 1 && (v15 != 2 || (_DWORD)v144 != v51) )
      goto LABEL_161;
    if ( v15 != 2 )
    {
      LODWORD(v144) = v51;
      *((_QWORD *)&v143 + 1) = 0LL;
    }
    v106 = v29 + 6;
    v105[0] = *((_WORD *)v29 + 2);
    v105[1] = v105[0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v105;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v57 = 268435460;
    v78 = 268435460;
    if ( v110 )
      v57 = 268451844;
    v78 = v57;
    if ( v81 )
    {
      v57 |= 0x200000u;
      v78 = v57;
    }
    LastStatusValue = NtCreateFile(
                        &Handle,
                        0x80100000,
                        &ObjectAttributes,
                        &IoStatusBlock,
                        0LL,
                        0,
                        5u,
                        1u,
                        v57,
                        EaBuffer,
                        0x18u);
    if ( LastStatusValue == -1073741757 )
      LastStatusValue = NtCreateFile(
                          &Handle,
                          0x80100000,
                          &ObjectAttributes,
                          &IoStatusBlock,
                          0LL,
                          0,
                          7u,
                          1u,
                          v57,
                          EaBuffer,
                          0x18u);
    if ( LastStatusValue < 0 )
      goto LABEL_162;
    v59 = (unsigned __int64)v105[0] >> 1;
    v60 = *((_WORD *)v106 + v59);
    *((_WORD *)v106 + v59) = 0;
    v113 = 0LL;
    v101 = a8 & 0xFFFEEFFE;
    v15 = BaseCopyStream(
            (_DWORD)DosFileName,
            (unsigned int)&Handle,
            v85,
            (_DWORD)v106,
            (__int64)hObject,
            v89,
            (__int64)(v29 + 2),
            (__int64)&v101,
            (__int64)&v113,
            0LL,
            (__int64)v116,
            (__int64)&v82,
            (__int64)&v141,
            v81,
            v111[1],
            v100,
            (__int64)&v99);
    v76 = v15;
    *((_WORD *)v106 + ((unsigned __int64)v105[0] >> 1)) = v60;
    NtClose(Handle);
    v61 = v113;
    if ( v113 )
    {
      if ( v15 )
      {
        LastStatusValue = NtSetInformationFile(v113, &IoStatusBlock, &v147, 0x28u, FileBasicInformation);
        v61 = v113;
      }
      NtClose(v61);
    }
LABEL_161:
    if ( LastStatusValue < 0 )
    {
LABEL_162:
      v15 = 0;
      v76 = 0;
      BaseSetLastNTError(LastStatusValue);
    }
    if ( v15 )
    {
LABEL_178:
      if ( !*v29 )
        goto LABEL_169;
      v29 = (unsigned int *)((char *)v29 + *v29);
      i = v29;
      continue;
    }
    break;
  }
  if ( !v53 )
  {
    LastStatusValue = 0;
    v15 = 1;
    v76 = 1;
    goto LABEL_178;
  }
  if ( (!v82 || !*((_DWORD *)v82 + 26)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete(hObject);
LABEL_169:
  v44 = v81;
  v45 = lpFileName;
LABEL_170:
  if ( !v15 )
    goto LABEL_60;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_198;
  v62 = 0;
  SourceOffset.QuadPart = 0LL;
  DestOffset.QuadPart = 0LL;
  v63 = 56;
  if ( *(_QWORD *)Length < 0x38uLL )
    v63 = Length[0];
  if ( !v63 )
    goto LABEL_198;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v15 = 0;
  if ( EventA )
  {
    v134 = 4;
    if ( v89 )
    {
      v76 = 0;
      v65 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v150, 0x18u, FileFsSizeInformation);
      if ( v65 < 0
        || (v62 = v151,
            v65 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, v150, 0x18u, FileFsSizeInformation),
            v65 < 0) )
      {
        CloseHandle(EventA);
        v28 = v65;
LABEL_27:
        BaseSetLastNTError(v28);
LABEL_28:
        v29 = (unsigned int *)P;
        goto LABEL_220;
      }
      if ( v151 > v62 )
        v62 = v151;
      v66 = NtCopyFileChunk(FileHandle, hObject, 0LL, &IoStatusBlock, v62, &SourceOffset, &DestOffset, 0LL, 0LL, 0);
    }
    else
    {
      v66 = NtCopyFileChunk(FileHandle, hObject, 0LL, &IoStatusBlock, v63, &SourceOffset, &DestOffset, 0LL, 0LL, 0);
    }
    v67 = v66;
    if ( v66 == 259 )
      v67 = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( v67 < 0 )
    {
      BaseMarkFileForDelete(hObject);
      v76 = 0;
      BaseSetLastNTError(v67);
    }
    else
    {
      if ( LODWORD(IoStatusBlock.Information) < 0x38 || LODWORD(IoStatusBlock.Information) < v62 )
      {
        Information_low = LODWORD(IoStatusBlock.Information);
        if ( NtSetInformationFile(hObject, &IoStatusBlock, &Information_low, 8u, FileEndOfFileInformation) < 0 )
          BaseMarkFileForDelete(hObject);
      }
      v15 = 1;
      v76 = 1;
    }
    CloseHandle(EventA);
LABEL_198:
    if ( v15 )
    {
      if ( (_DWORD)v102 != -1 )
      {
        memset(&Overlapped, 0, sizeof(Overlapped));
        InBuffer = 0LL;
        Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
        if ( Overlapped.hEvent )
        {
          if ( !DeviceIoControl(hObject, 0x900C4u, 0LL, 0, 0LL, 0, &BytesReturned, &Overlapped) && GetLastError() == 997 )
            GetOverlappedResult(hObject, &Overlapped, &BytesReturned, 1);
          ResetEvent(&Overlapped.hEvent);
          *((_QWORD *)&InBuffer + 1) = *(_QWORD *)Length;
          if ( !DeviceIoControl(hObject, 0x980C8u, &InBuffer, 0x10u, 0LL, 0, &BytesReturned, &Overlapped)
            && GetLastError() == 997 )
          {
            GetOverlappedResult(hObject, &Overlapped, &BytesReturned, 1);
          }
          CloseHandle(Overlapped.hEvent);
        }
      }
      v134 = 4;
      if ( NtSetInformationFile(hObject, &IoStatusBlock, &v147, 0x28u, FileBasicInformation) == -1073741757 )
      {
        CloseHandle(hObject);
        hObject = (HANDLE)-1LL;
        v68 = 128;
        v78 = 128;
        if ( v44 )
          v68 = 2097280;
        v78 = v68;
        FileW = CreateFileW(v45, 0x100u, 0, 0LL, 3u, v68 | (unsigned int)v117, 0LL);
        hObject = FileW;
        if ( FileW != (HANDLE)-1LL )
          NtSetInformationFile(FileW, &IoStatusBlock, &v147, 0x28u, FileBasicInformation);
      }
      memset_0(v153, 0, 0x74uLL);
      LastError = GetLastError();
      if ( GetFileInformationByHandleEx(hObject, FileRemoteProtocolInfo, v153, 0x74u) )
      {
        if ( v154 == 3014656 )
        {
          v71 = NtFsControlFile(hObject, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
          if ( v71 < 0 )
          {
            BaseMarkFileForDelete(hObject);
            v15 = 0;
            v76 = 0;
            BaseSetLastNTError(v71);
          }
        }
      }
      if ( v15 )
        RtlSetLastWin32Error(LastError);
    }
    goto LABEL_60;
  }
  v76 = 0;
  v40 = LastStatusValue;
LABEL_76:
  BaseSetLastNTError(v40);
LABEL_60:
  v29 = (unsigned int *)P;
LABEL_220:
  if ( !v15 && v82 && GetLastError() != 1235 && GetLastError() != 3050 )
  {
    *((_DWORD *)v82 + 23) = GetLastError();
    BasepCopyFileCallback(6LL);
  }
  *v128 = FileHandle;
  *v129 = hObject;
  RtlSetCurrentTransaction(0LL);
  if ( v29 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v15 = v76;
  }
  if ( NtFileName.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
    return v76;
  }
  return v15;
}
