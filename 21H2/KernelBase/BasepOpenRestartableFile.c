/*
 * XREFs of BasepOpenRestartableFile @ 0x1800E21C8
 * Callers:
 *     BaseCopyStream @ 0x180058C6C (BaseCopyStream.c)
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     ReadFile @ 0x18002DBD0 (ReadFile.c)
 *     GetOverlappedResult @ 0x18002DF60 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     CreateEventA @ 0x180058910 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x180058B70 (BasepCopyFileCallback.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800E0AA0 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800E0B78 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepChecksum @ 0x1800E1100 (BasepChecksum.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800E1F4C (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenFileForWrite @ 0x1800E1FD8 (BasepOpenFileForWrite.c)
 */

__int64 __fastcall BasepOpenRestartableFile(
        void *a1,
        const WCHAR *a2,
        HANDLE *a3,
        _DWORD *a4,
        int a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        int a9,
        int a10,
        BOOL *a11)
{
  unsigned int v11; // ebx
  unsigned int v13; // r13d
  int v14; // r14d
  _OWORD *v15; // r15
  __int64 v16; // rdi
  HANDLE v17; // r8
  DWORD v18; // r12d
  const WCHAR *v19; // rcx
  int v20; // r12d
  NTSTATUS v21; // eax
  int v22; // eax
  int v23; // r12d
  BOOL v24; // eax
  BOOL *v25; // rcx
  bool v26; // al
  int v27; // r12d
  __int64 v28; // rax
  NTSTATUS v30; // ecx
  HANDLE v31; // rcx
  _OWORD *Heap; // rax
  int v33; // eax
  __int64 v34; // r10
  unsigned __int64 v35; // rdx
  int v36; // eax
  __int64 *v37; // rcx
  _DWORD *v38; // rax
  _DWORD *v39; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-D0h] BYREF
  int v41; // [rsp+34h] [rbp-CCh] BYREF
  int v42; // [rsp+38h] [rbp-C8h]
  int v43; // [rsp+3Ch] [rbp-C4h]
  int v44; // [rsp+40h] [rbp-C0h]
  int v45; // [rsp+44h] [rbp-BCh]
  DWORD v46; // [rsp+48h] [rbp-B8h]
  int v47; // [rsp+4Ch] [rbp-B4h]
  __int64 *v48; // [rsp+50h] [rbp-B0h]
  BOOL *v49; // [rsp+58h] [rbp-A8h]
  _DWORD *v50; // [rsp+60h] [rbp-A0h]
  HANDLE hTemplateFile; // [rsp+68h] [rbp-98h]
  char FsInformation[4]; // [rsp+70h] [rbp-90h] BYREF
  int v53; // [rsp+74h] [rbp-8Ch]
  LPCWSTR lpFileName; // [rsp+78h] [rbp-88h]
  __int64 v55; // [rsp+80h] [rbp-80h]
  struct _OVERLAPPED Overlapped; // [rsp+88h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v58; // [rsp+B8h] [rbp-48h] BYREF
  SIZE_T Size; // [rsp+C8h] [rbp-38h]
  _BYTE Buffer[48]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v61; // [rsp+100h] [rbp+0h]

  v11 = 0;
  v49 = a11;
  v55 = a6;
  v13 = 0;
  hTemplateFile = a1;
  v14 = 0;
  v48 = a7;
  v15 = 0LL;
  Size = 0LL;
  lpFileName = a2;
  v16 = *a8;
  v50 = a4;
  NumberOfBytesRead = 0;
  v42 = a5 & 1;
  v41 = 0;
  v45 = a5;
  v43 = 0;
  v47 = 1;
  v17 = a1;
  v18 = a9 | (a10 != 0 ? 136314880 : 0x8000000) | 0x20000000;
  v58 = 0LL;
  if ( (a5 & 0x11000) == 0 )
    v18 = a9 | (a10 != 0 ? 136314880 : 0x8000000);
  v19 = a2;
  IoStatusBlock = 0LL;
  memset(&Overlapped, 0, sizeof(Overlapped));
  while ( 1 )
  {
    v46 = v18;
    v28 = BasepOpenFileForWrite(v19, v18, v17, &v41);
    *a3 = (HANDLE)v28;
    if ( v28 == -1 )
    {
      if ( v42 && v41 )
      {
        RtlSetLastWin32Error(0xB7u);
        goto LABEL_27;
      }
      goto LABEL_28;
    }
    v20 = v18 & 0x20000000;
    v44 = v20;
    *v50 = v20 != 0;
    if ( !v47 )
      goto LABEL_41;
    v21 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    if ( v21 < 0 )
      goto LABEL_38;
    if ( (v53 & 0x10) == 0 || (v22 = 1, (v53 & 0x1000) != 0) )
      v22 = 0;
    v23 = v53 & 0x10000;
    v24 = v22 && *v48 > 0x800000 && BasepIsCopyOverSMBCAWithLargeMTU(*a3);
    v25 = v49;
    *v49 = v24;
    if ( v23 )
    {
      v26 = BasepAllowProduceDirtyPagesOnCsvFs(*v48);
      v27 = v43;
      v25 = v49;
      if ( !v26 )
        v27 = 1;
      v43 = v27;
    }
    else
    {
      v27 = v43;
    }
    if ( *v50 || (v45 & 2) != 0 || !*v25 && !v27 )
      break;
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
    v17 = hTemplateFile;
    v18 = v46 | 0x20000000;
    v19 = lpFileName;
    v47 = 0;
  }
  v20 = v44;
LABEL_41:
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !Overlapped.hEvent )
  {
LABEL_31:
    if ( *a3 != (HANDLE)-1LL )
    {
      CloseHandle(*a3);
      *a3 = (HANDLE)-1LL;
    }
    goto LABEL_33;
  }
  v31 = *a3;
  if ( !v20 )
  {
    if ( (ReadFile(v31, Buffer, 0x38u, &NumberOfBytesRead, &Overlapped) || GetLastError() == 997)
      && GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1)
      && NumberOfBytesRead >= 0x38 )
    {
      goto LABEL_58;
    }
    if ( !v42 || !v41 )
      goto LABEL_28;
    goto LABEL_87;
  }
  v21 = NtQueryVolumeInformationFile(v31, &IoStatusBlock, &v58, 0x18u, FileFsSizeInformation);
  if ( v21 < 0 )
  {
LABEL_38:
    v30 = v21;
    goto LABEL_39;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, HIDWORD(Size));
  v15 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, HIDWORD(Size));
    if ( (ReadFile(*a3, v15, HIDWORD(Size), &NumberOfBytesRead, &Overlapped) || GetLastError() == 997)
      && GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1)
      && NumberOfBytesRead >= 0x38 )
    {
      *(_OWORD *)Buffer = *v15;
      *(_OWORD *)&Buffer[16] = v15[1];
      *(_OWORD *)&Buffer[32] = v15[2];
      v61 = *((_QWORD *)v15 + 6);
LABEL_58:
      if ( (*(_WORD *)Buffer == 31387 && (v45 & 2) != 0 || *(_WORD *)Buffer == 19139 && (v45 & 0x4000) != 0)
        && *(_WORD *)&Buffer[2] == 56
        && *(_OWORD *)&Buffer[24] == *(_OWORD *)(v55 + 24)
        && *(_DWORD *)&Buffer[4] == *(_DWORD *)(v55 + 4)
        && *(_OWORD *)&Buffer[8] == *(_OWORD *)(v55 + 8) )
      {
        v33 = BasepChecksum((unsigned __int16 *)Buffer);
        if ( HIDWORD(v61) == v33 )
        {
          v35 = *(_QWORD *)&Buffer[40];
          if ( (v46 & 0x20000000) != 0 )
          {
            v35 = ~(unsigned __int64)(unsigned int)(HIDWORD(Size) - 1) & *(_QWORD *)&Buffer[40];
            *(_QWORD *)&Buffer[40] = v35;
          }
          v36 = v61;
          *(_DWORD *)(v34 + 48) = v61;
          *(_QWORD *)(v34 + 40) = v35;
          if ( v36 )
          {
            if ( v16 )
            {
              v37 = v48;
              *(_QWORD *)(v16 + 8) = *v48;
              *(_DWORD *)(v16 + 16) = v61;
              *(_QWORD *)(v16 + 56) = *v37;
              *(_DWORD *)(v16 + 20) = 1;
              *(_DWORD *)(v16 + 24) = RtlNtStatusToDosError(-1073741248);
              *(_QWORD *)(v16 + 64) = *(_QWORD *)(v16 + 8);
              *(_QWORD *)(v16 + 32) = hTemplateFile;
              *(_QWORD *)(v16 + 40) = *a3;
              if ( !(unsigned int)BasepCopyFileCallback(7u, v16) || (v38 = *(_DWORD **)(v16 + 112)) != 0LL && *v38 )
              {
                v39 = *(_DWORD **)(v16 + 112);
                if ( v39 && *v39 )
                  BaseMarkFileForDelete(*a3, 0);
                BaseSetLastNTError(-1073741248);
              }
              else
              {
                v13 = 2;
              }
            }
          }
          else
          {
            if ( v16 )
              *(_QWORD *)(v16 + 8) = v35;
            v13 = 1;
          }
          goto LABEL_88;
        }
      }
      if ( v42 && v41 )
        goto LABEL_87;
LABEL_88:
      if ( v15 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
      goto LABEL_28;
    }
    if ( !v42 || !v41 )
      goto LABEL_88;
LABEL_87:
    RtlSetLastWin32Error(0xB7u);
    v14 = 1;
    goto LABEL_88;
  }
  v30 = -1073741801;
LABEL_39:
  BaseSetLastNTError(v30);
LABEL_27:
  v14 = 1;
LABEL_28:
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  if ( !v13 )
    goto LABEL_31;
LABEL_33:
  if ( !v14 )
  {
    if ( !v13 )
      return 1;
    return v13;
  }
  return v11;
}
