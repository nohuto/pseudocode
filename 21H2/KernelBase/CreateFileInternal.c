/*
 * XREFs of CreateFileInternal @ 0x18002E4C0
 * Callers:
 *     GetVolumeNameForRoot @ 0x18002D14C (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002E0E4 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x18002E350 (CreateFileA.c)
 *     CreateFileW @ 0x18002E440 (CreateFileW.c)
 *     CreateFile2 @ 0x180076C30 (CreateFile2.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, char a6)
{
  int v6; // r13d
  unsigned int v8; // r15d
  int v9; // eax
  int v10; // edi
  int v11; // ebx
  ULONG v12; // r12d
  int inited; // eax
  ULONG v15; // ecx
  HANDLE ContainingDirectory; // rax
  int v17; // r8d
  int v18; // eax
  int v19; // r9d
  int v20; // edi
  unsigned int v21; // edx
  unsigned int v22; // eax
  __int64 v23; // rcx
  ULONG EaLength; // edi
  PVOID EaBuffer; // rbx
  char *v26; // rcx
  ULONG v27; // esi
  NTSTATUS v28; // edi
  ULONG v29; // edx
  int v30; // r14d
  int v31; // eax
  char *pShimData; // rax
  char *v33; // rax
  __int64 v34; // rcx
  BOOL v35; // r15d
  void (__fastcall *v36)(ULONG *); // rax
  ULONG v37; // r14d
  ACCESS_MASK v38; // r13d
  int v39; // edi
  int v40; // ebx
  ULONG v41; // ecx
  int v42; // eax
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  int v44; // [rsp+64h] [rbp-9Ch]
  int v45; // [rsp+68h] [rbp-98h]
  BOOL v46; // [rsp+6Ch] [rbp-94h]
  ULONG ShareAccess; // [rsp+70h] [rbp-90h]
  ULONG Information; // [rsp+74h] [rbp-8Ch]
  int v49; // [rsp+78h] [rbp-88h]
  HANDLE FileHandle; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  ULONG FileInformation; // [rsp+98h] [rbp-68h] BYREF
  int v53; // [rsp+9Ch] [rbp-64h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+C0h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  int v59; // [rsp+110h] [rbp+10h] BYREF
  int v60; // [rsp+114h] [rbp+14h]
  __int16 v61; // [rsp+118h] [rbp+18h]

  v6 = a2;
  v53 = a4;
  ShareAccess = a3;
  v46 = 0;
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
    {
LABEL_11:
      BaseSetLastNTError(-1073741811);
      return -1LL;
    }
    v8 = *(_DWORD *)(a5 + 8);
    v9 = *(_DWORD *)(a5 + 4);
    v10 = *(_DWORD *)(a5 + 12);
  }
  else
  {
    v8 = 0;
    v9 = 0;
    v10 = 0;
  }
  v45 = v9;
  v11 = 2;
  switch ( a4 )
  {
    case 1:
      v12 = 2;
      break;
    case 2:
      v12 = 5;
      break;
    case 3:
      v12 = 1;
      break;
    case 4:
      v12 = 3;
      break;
    case 5:
      v12 = 1;
      if ( (a2 & 0x40000000) == 0 )
        goto LABEL_11;
      break;
    default:
      goto LABEL_11;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, DosFileName);
  if ( inited < 0 )
    goto LABEL_17;
  if ( DestinationString.Length <= 1u
    || (v49 = 1, DosFileName[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92) )
  {
    v49 = 0;
  }
  CreateOptions = 0;
  inited = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
  if ( inited < 0 )
  {
    if ( inited == -1073741801 || inited == -1073741670 )
    {
LABEL_17:
      BaseSetLastNTError(inited);
      return -1LL;
    }
    v15 = 3;
    goto LABEL_92;
  }
  P = DestinationString.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    DestinationString = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  v17 = (v8 >> 6) & 0x800;
  ObjectAttributes.Length = 48;
  v18 = 0;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v19 = v8 & 0x1000000;
  v44 = v8 & 0x1000000;
  if ( (v8 & 0x1000000) == 0 )
    v18 = 64;
  ObjectAttributes.Attributes = v17 | v18;
  ObjectAttributes.ObjectName = &DestinationString;
  if ( (v10 & 0x100000) != 0 )
  {
    v20 = v10 & 0xF0000;
    LOBYTE(v61) = (v20 & 0x40000) != 0;
    v21 = v20 & 0xFFFBFFFF;
    if ( (v20 & 0x40000) == 0 )
      v21 = v20;
    HIBYTE(v61) = (v21 & 0x80000) != 0;
    v22 = v21 & 0xFFF7FFFF;
    if ( (v21 & 0x80000) == 0 )
      v22 = v21;
    v60 = HIWORD(v22);
  }
  else
  {
    v61 = 257;
    v60 = 2;
  }
  v59 = 12;
  ObjectAttributes.SecurityQualityOfService = &v59;
  if ( a5 )
  {
    v23 = *(_QWORD *)(a5 + 16);
    if ( v23 )
    {
      ObjectAttributes.SecurityDescriptor = *(PVOID *)(v23 + 8);
      if ( *(_DWORD *)(v23 + 16) )
      {
        if ( !v19 )
          v11 = 66;
        ObjectAttributes.Attributes = v17 | v11;
      }
    }
  }
  EaLength = 0;
  EaBuffer = 0LL;
  Information = 0;
  if ( !a5 || (v26 = *(char **)(a5 + 24), (unsigned __int64)(v26 - 1) > 0xFFFFFFFFFFFFFFFDuLL) )
  {
LABEL_55:
    v29 = CreateOptions | ((v8 & 0x2000000) != 0 ? 0x4000 : 0) | ~(v8 >> 25) & 0x20 | ((int)v8 >> 31) & 2 | (v8 >> 26) & 8 | ((v8 & 0x40000 | ((v8 & 0x800000 | ((v8 & 0x10000000 | (v8 >> 8) & 0x80000) >> 12)) >> 3)) >> 2);
    CreateOptions = v29;
    if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
    {
      v29 |= 0x40000u;
      CreateOptions = v29;
    }
    if ( (v8 & 0x4000000) != 0 )
    {
      v29 |= 0x1000u;
      CreateOptions = v29;
      v6 |= 0x10000u;
    }
    if ( (v8 & 0x200000) != 0 )
    {
      v29 |= 0x200000u;
      CreateOptions = v29;
    }
    if ( (v8 & 0x100000) != 0 )
    {
      v29 |= 0x400000u;
      CreateOptions = v29;
    }
    v30 = v45;
    if ( (v8 & 0x2000000) != 0 )
    {
      v31 = v29;
      if ( (v45 & 0x10) != 0 && v19 && v12 == 2 )
      {
        v31 = v29 | 1;
        CreateOptions = v29 | 1;
      }
    }
    else
    {
      CreateOptions = v29 | 0x40;
      v31 = v29 | 0x40;
    }
    if ( (a6 & 1) != 0 )
    {
      CreateOptions = v31 | 0x20000;
      pShimData = (char *)NtCurrentPeb()->pShimData;
      if ( pShimData && (v33 = pShimData + 2016) != 0LL && *((_DWORD *)v33 + 12) )
        v34 = *((_QWORD *)v33 + 3);
      else
        v34 = 0LL;
      v35 = v34 == 0x6000200000000LL;
    }
    else
    {
      v36 = (void (__fastcall *)(ULONG *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 1LL);
      if ( v36 )
        v36(&CreateOptions);
      v35 = v46;
    }
    v37 = v30 & 0x5AFFA7;
    v38 = v6 | 0x100080;
    v39 = NtCreateFile(
            &FileHandle,
            v38,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            v37,
            ShareAccess,
            v12,
            CreateOptions,
            EaBuffer,
            EaLength);
    if ( v39 == -1073741790 && (v35 || (a6 & 1) == 0) && (CreateOptions & 0x20000) != 0 && (ShareAccess & 1) == 0 )
    {
      CreateOptions &= ~0x20000u;
      v39 = NtCreateFile(
              &FileHandle,
              v38,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              v37,
              ShareAccess,
              v12,
              CreateOptions,
              EaBuffer,
              Information);
    }
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
    if ( v39 < 0 )
    {
      BaseSetLastNTError(v39);
      if ( v39 == -1073741771 )
      {
        v15 = 80;
      }
      else
      {
        if ( v39 != -1073741638 )
          return -1LL;
        v15 = 3;
        if ( !v49 )
          v15 = 5;
      }
LABEL_92:
      RtlSetLastWin32Error(v15);
      return -1LL;
    }
    v40 = v53;
    if ( v53 == 2 )
    {
      if ( IoStatusBlock.Information != 3 )
      {
LABEL_96:
        v41 = 0;
LABEL_97:
        RtlSetLastWin32Error(v41);
        if ( v40 != 5 )
          return (__int64)FileHandle;
        v56 = 0LL;
        v42 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v56, 8u, FileAllocationInformation);
        if ( v42 >= 0 )
          return (__int64)FileHandle;
        BaseSetLastNTError(v42);
        NtClose(FileHandle);
        return -1LL;
      }
    }
    else if ( v53 != 4 || IoStatusBlock.Information != 1 )
    {
      goto LABEL_96;
    }
    v41 = 183;
    goto LABEL_97;
  }
  if ( NtQueryInformationFile(v26, &IoStatusBlock, &FileInformation, 4u, FileEaInformation) < 0
    || (v27 = FileInformation) == 0 )
  {
LABEL_54:
    v19 = v44;
    goto LABEL_55;
  }
  while ( 1 )
  {
    v27 *= 2;
    EaBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v27);
    if ( !EaBuffer )
      break;
    v28 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, EaBuffer, v27, 0, 0LL, 0, 0LL, 1u);
    if ( v28 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
      EaBuffer = 0LL;
      IoStatusBlock.Information = 0LL;
    }
    if ( v28 != -2147483643 && v28 != -1073741789 )
    {
      EaLength = IoStatusBlock.Information;
      Information = IoStatusBlock.Information;
      goto LABEL_54;
    }
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  BaseSetLastNTError(-1073741801);
  return -1LL;
}
