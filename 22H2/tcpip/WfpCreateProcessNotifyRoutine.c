/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x1C00488C0
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0048780 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAppTriggerCopySid @ 0x1C004916C (WfpAppTriggerCopySid.c)
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0049250 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C004930C (WfpLookupSidTableAndUpdateCount.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C0138630 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C0138878 (WfpLookupFilePathEntry.c)
 */

NTSTATUS __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, _SLIST_ENTRY *a2, __int64 a3)
{
  _FILE_OBJECT *v4; // rcx
  __int64 v5; // r12
  struct _FLT_FILE_NAME_INFORMATION *v6; // r14
  UNICODE_STRING *p_Name; // rsi
  unsigned int FileNameInformationUnsafe; // eax
  WCHAR *v9; // rcx
  unsigned int v10; // ebx
  PSID *PoolWithTag; // rdi
  __int64 v12; // r15
  __int64 MaximumLength; // rax
  unsigned int v14; // r8d
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  PSLIST_ENTRY v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(__int64, __int64, __int64, __int64); // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rbx
  size_t v26; // r8
  unsigned int v27; // eax
  _SLIST_ENTRY *v28; // rsi
  PACCESS_TOKEN v29; // r14
  const WCHAR *Buffer; // r14
  __int64 v31; // rbx
  int LockArray_high; // eax
  unsigned int v33; // r8d
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rdi
  PSLIST_ENTRY v37; // rsi
  __int64 v38; // rdx
  __int64 (__fastcall *v39)(__int64, __int64, __int64, __int64); // rax
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdi
  PEPROCESS *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // rcx
  ULONG_PTR Next; // r8
  __int64 v49; // rcx
  _DWORD **v50; // rax
  PSLIST_ENTRY v51; // rsi
  _SLIST_ENTRY *v52; // rcx
  _SLIST_ENTRY *v53; // r14
  unsigned __int8 CurrentIrql; // bl
  __int64 v55; // rcx
  _DWORD **v56; // rax
  char v57; // r9
  signed __int32 v58; // edx
  unsigned __int32 v59; // ecx
  NTSTATUS result; // eax
  NTSTATUS v61; // eax
  __int64 v62; // rcx
  __int64 v63; // rdx
  bool v64; // zf
  NTSTATUS v65; // eax
  NTSTATUS v66; // ebx
  __int64 v67; // r8
  __int64 v68; // r8
  const char *v69; // rdx
  const WCHAR *v70; // r9
  signed __int64 v71; // r8
  __int64 v72; // rdx
  WCHAR v73; // ax
  WCHAR *v74; // rax
  const char *v75; // rdx
  __int64 v76; // r8
  _SLIST_ENTRY *v77; // rdi
  unsigned int v78; // r8d
  __int64 v79; // r9
  __int64 v80; // rax
  __int64 v81; // rbx
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rbx
  __int64 v85; // rcx
  __int64 v86; // r9
  unsigned int v87; // r8d
  __int64 v88; // rax
  __int64 v89; // rbx
  ULONG ReturnLength; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v91; // [rsp+68h] [rbp-98h]
  int TokenInformation; // [rsp+70h] [rbp-90h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp-88h] BYREF
  _SLIST_ENTRY *v94; // [rsp+80h] [rbp-80h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+88h] [rbp-78h] BYREF
  _SLIST_ENTRY *v96; // [rsp+90h] [rbp-70h]
  PSLIST_ENTRY v97; // [rsp+98h] [rbp-68h]
  HANDLE FileHandle; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  PVOID Object; // [rsp+B8h] [rbp-48h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+C0h] [rbp-40h] BYREF
  PCWSTR SourceString; // [rsp+C8h] [rbp-38h] BYREF
  _SLIST_ENTRY *v103; // [rsp+D0h] [rbp-30h]
  PVOID v104; // [rsp+D8h] [rbp-28h]
  _DWORD v105[2]; // [rsp+E0h] [rbp-20h] BYREF
  _SLIST_ENTRY *v106; // [rsp+E8h] [rbp-18h]
  PEPROCESS v107; // [rsp+F0h] [rbp-10h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v109; // [rsp+128h] [rbp+28h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v111[14]; // [rsp+140h] [rbp+40h] BYREF
  struct _LOCK_STATE_EX v113; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+1D8h] [rbp+D8h] BYREF

  v4 = *(_FILE_OBJECT **)(a3 + 40);
  FileHandle = 0LL;
  v5 = 0LL;
  v104 = 0LL;
  v94 = 0LL;
  DestinationString = 0LL;
  if ( v4 && (*((_DWORD *)v4 + 20) & 0x4000) == 0 )
    goto LABEL_3;
  pImageFileName = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  IoStatusBlock = 0LL;
  v65 = SeLocateProcessImageName(Process, &pImageFileName);
  if ( v65 < 0 )
    goto LABEL_87;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = pImageFileName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v66 = ZwCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
  ExFreePoolWithTag(pImageFileName, 0);
  if ( v66 < 0 )
  {
    v67 = (unsigned int)v66;
LABEL_88:
    v43 = WfpReportSysErrorAsNtStatus(v4, "WfpCreateProcessNotifyRoutine", v67);
    goto LABEL_69;
  }
  Object = 0LL;
  v65 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
  v104 = Object;
  v4 = (_FILE_OBJECT *)Object;
  if ( v65 < 0 )
  {
LABEL_87:
    v67 = (unsigned int)v65;
    goto LABEL_88;
  }
LABEL_3:
  v96 = 0LL;
  FileNameInformation = 0LL;
  v6 = 0LL;
  p_Name = 0LL;
  FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v4, 0LL, 0x101u, &FileNameInformation);
  v10 = FileNameInformationUnsafe;
  if ( FileNameInformationUnsafe )
  {
    WfpReportSysErrorAsNtStatus(v9, "FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
  }
  else
  {
    v6 = FileNameInformation;
    p_Name = &FileNameInformation->Name;
  }
  PoolWithTag = 0LL;
  v12 = 8LL;
  if ( v10 )
  {
    v68 = v10;
    v69 = "WfpAleQueryNormalizedImageFileName";
LABEL_94:
    v25 = WfpReportSysErrorAsNtStatus(v9, v69, v68);
    goto LABEL_19;
  }
  if ( !p_Name->Length )
  {
    SourceString = 0LL;
    v25 = WfpAllocateFromPerProcessorLookasideList(processPathLookasideListSmall, &SourceString);
    if ( v25 )
      goto LABEL_19;
    v70 = SourceString;
    v9 = (WCHAR *)SourceString;
    v71 = (char *)L"Unknown" - (char *)SourceString;
    v72 = 8LL;
    do
    {
      if ( v72 == -2147483638 )
        break;
      v73 = *(WCHAR *)((char *)v9 + v71);
      if ( !v73 )
        break;
      *v9++ = v73;
      --v72;
    }
    while ( v72 );
    v74 = v9 - 1;
    v68 = v72 == 0 ? 0x80000005 : 0;
    if ( v72 )
      v74 = v9;
    *v74 = 0;
    if ( v72 )
    {
      v5 = processPathLookasideListSmall;
      RtlInitUnicodeString(&DestinationString, v70);
      goto LABEL_19;
    }
    v69 = "RtlStringCbCopyW";
    goto LABEL_94;
  }
  MaximumLength = p_Name->MaximumLength;
  if ( (unsigned __int16)MaximumLength > 0x200u )
  {
    v25 = WfpPoolAllocNonPaged(MaximumLength + 2, 0x50656C41u);
    if ( v25 )
      goto LABEL_19;
    v19 = v96;
    v26 = p_Name->MaximumLength + 2LL;
  }
  else
  {
    v14 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v15 = *(_QWORD *)(processPathLookasideListLarge + 32);
    v16 = (unsigned int)(*(_DWORD *)processPathLookasideListLarge - 1);
    if ( v14 < *(_DWORD *)processPathLookasideListLarge )
      v16 = v14;
    v17 = *(_QWORD *)(v15 + 8 * v16);
    if ( !*(_BYTE *)(v17 + 112) )
      PplpLazyInitializeLookasideList(processPathLookasideListLarge, *(_QWORD *)(v15 + 8 * v16));
    ++*(_DWORD *)(v17 + 20);
    v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
    v20 = 0LL;
    if ( !v19 )
    {
      v21 = *(unsigned int *)(v17 + 44);
      v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v17 + 48);
      v23 = *(unsigned int *)(v17 + 40);
      v24 = *(unsigned int *)(v17 + 36);
      ++*(_DWORD *)(v17 + 24);
      v19 = (PSLIST_ENTRY)v22(v24, v21, v23, v17);
      v20 = 0LL;
    }
    v96 = v19;
    if ( !v19 )
      v20 = WfpReportSysErrorAsNtStatus(v18, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v25 = v20;
    if ( v20 )
    {
      WfpReportError(v20, (int)"WfpAllocateFromPerProcessorLookasideList");
      PoolWithTag = 0LL;
      goto LABEL_19;
    }
    v5 = processPathLookasideListLarge;
    v26 = 514LL;
  }
  memset(v19, 0, v26);
  DestinationString.MaximumLength = p_Name->MaximumLength;
  DestinationString.Buffer = (PWCH)v19;
  v27 = RtlDowncaseUnicodeString(&DestinationString, p_Name, 0);
  PoolWithTag = 0LL;
  if ( v27 )
  {
    v68 = v27;
    v69 = "RtlDowncaseUnicodeString";
    goto LABEL_94;
  }
LABEL_19:
  if ( v6 )
    FltReleaseFileNameInformation(v6);
  if ( v25 )
  {
    v75 = "WfpAleCaptureImageFileName";
LABEL_113:
    WfpReportError(v25, (int)v75);
    goto LABEL_114;
  }
  TokenHandle = 0LL;
  ReturnLength = 0;
  v28 = 0LL;
  v103 = 0LL;
  TokenInformation = 0;
  v25 = 0LL;
  v29 = PsReferencePrimaryToken(Process);
  if ( ObOpenObjectByPointer(v29, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
    goto LABEL_25;
  ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( !TokenInformation )
  {
LABEL_24:
    v94 = v28;
    goto LABEL_25;
  }
  v61 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, &ReturnLength);
  if ( v61 != -1073741789 )
    goto LABEL_110;
  PoolWithTag = (PSID *)ExAllocatePoolWithTag((POOL_TYPE)512, ReturnLength, 0x6E707641u);
  if ( !PoolWithTag )
  {
    v76 = 3221225626LL;
LABEL_111:
    v25 = WfpReportSysErrorAsNtStatus(v62, "WfpCapturePackageSid", v76);
    goto LABEL_25;
  }
  v61 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, PoolWithTag, ReturnLength, &ReturnLength);
  if ( v61 < 0 )
  {
LABEL_110:
    v76 = (unsigned int)v61;
    goto LABEL_111;
  }
  if ( !*PoolWithTag )
    goto LABEL_24;
  v25 = WfpAppTriggerCopySid(*PoolWithTag);
  if ( !v25 )
  {
    v28 = v103;
    goto LABEL_24;
  }
LABEL_25:
  if ( TokenHandle )
    ObCloseHandle(TokenHandle, 0);
  if ( v29 )
    PsDereferencePrimaryToken(v29);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0x6E707641u);
  if ( v25 )
  {
    v75 = "WfpCapturePackageSid";
    goto LABEL_113;
  }
  Buffer = DestinationString.Buffer;
  *(_WORD *)&LockState.OldIrql = 0;
  v31 = 0LL;
  LockState.Flags = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v97 = 0LL;
  v107 = Process;
  v33 = LockArray_high + 1;
  v34 = *((_QWORD *)processTableLookasideList + 4);
  v35 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
  if ( v33 < *(_DWORD *)processTableLookasideList )
    v35 = v33;
  v36 = *(_QWORD *)(v34 + 8 * v35);
  if ( !*(_BYTE *)(v36 + 112) )
    PplpLazyInitializeLookasideList(processTableLookasideList, *(_QWORD *)(v34 + 8 * v35));
  ++*(_DWORD *)(v36 + 20);
  v37 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v36);
  if ( v37
    || (v38 = *(unsigned int *)(v36 + 44),
        v39 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v36 + 48),
        v40 = *(unsigned int *)(v36 + 40),
        v41 = *(unsigned int *)(v36 + 36),
        ++*(_DWORD *)(v36 + 24),
        (v37 = (PSLIST_ENTRY)v39(v41, v38, v40, v36)) != 0LL) )
  {
    v43 = 0LL;
  }
  else
  {
    v43 = WfpReportSysErrorAsNtStatus(v42, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  }
  if ( v43 )
  {
    WfpReportError(v43, (int)"WfpAllocateFromPerProcessorLookasideList");
  }
  else
  {
    memset(&v37->Next + 1, 0, 0x70uLL);
    v44 = &v107;
    do
    {
      v45 = *(unsigned __int8 *)v44;
      v44 = (PEPROCESS *)((char *)v44 + 1);
      v31 = v45 + 37 * v31;
      --v12;
    }
    while ( v12 );
    v46 = (v31 << gAleNumHashEntryBits) | 3;
    v37->Next = (_SLIST_ENTRY *)Process;
    RtlInitUnicodeString((PUNICODE_STRING)(&v37->Next + 1), Buffer);
    v37[2].Next = a2;
    v37[3].Next = v94;
    *((_QWORD *)&v37[1].Next + 1) = v5;
    v37[7].Next = (_SLIST_ENTRY *)v46;
    LOBYTE(v46) = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( (_BYTE)v46 != 2 && gWfpPerProContext )
    {
      v47 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v47 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v47 = 4;
    }
    v43 = 0LL;
    Next = (ULONG_PTR)v37[7].Next;
    if ( !Next )
    {
      Next = -1LL;
      v37[7].Next = (_SLIST_ENTRY *)-1LL;
    }
    if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v37[6], Next, 0LL) )
    {
      v82 = WfpReportSysErrorAsNtStatus(v49, "RtlCreateHashTable", 3221225495LL);
      v43 = v82;
      if ( v82 )
        WfpReportError(v82, (int)"WfpHashtableInsert");
    }
    if ( !v43 )
    {
      *((_DWORD *)&v37[4].Next + 2) = 1;
      *((_WORD *)&v37[4].Next + 6) = 1;
      v37[5].Next = v37;
      *((_QWORD *)&v37[5].Next + 1) = WfpAlepProcessInformationCleanup;
      v91 = (volatile signed __int32 *)(&v37[4].Next + 1);
      *((_DWORD *)&v37[4].Next + 2) += 4;
      ObfReferenceObject(v37->Next);
      v91 = (volatile signed __int32 *)(&v37[4].Next + 1);
      v97 = v37;
      *((_DWORD *)&v37[4].Next + 2) += 4;
    }
    if ( gWfpPerProContext )
    {
      v50 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v50 == 4 )
        **v50 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( !v43 )
    {
      v51 = v97;
      v105[1] = 0;
      v52 = v97[3].Next;
      v53 = v97 + 4;
      *((_DWORD *)&v97[3].Next + 2) = 0;
      v105[0] = *((unsigned __int16 *)&v51->Next + 5);
      v106 = v51[1].Next;
      if ( v52 )
      {
        if ( (unsigned __int8)WfpLookupSidTableAndUpdateCount(v52) )
        {
          *((_DWORD *)&v51[3].Next + 2) = 1;
LABEL_63:
          v91 = (volatile signed __int32 *)(&v97[4].Next + 1);
          v57 = *((_BYTE *)&v97[4].Next + 12);
          do
          {
            v59 = *v91 & 3 | (4 * ((unsigned __int32)*v91 >> 2) - 4);
            if ( v57 && v59 < 4 )
              v59 |= 2u;
            v58 = *v91;
          }
          while ( v58 != _InterlockedCompareExchange(v91, v59, v58) );
          if ( v59 < 4 && (v59 & 3) != 1 )
            (*((void (__fastcall **)(_QWORD))v91 + 2))(*((_QWORD *)v91 + 1));
LABEL_69:
          if ( !v43 )
            goto LABEL_70;
          goto LABEL_114;
        }
        LOBYTE(v63) = 1;
        v64 = (unsigned __int8)WfpLookupFilePathTableAndUpdateCount(v105, v63, v53) == 0;
      }
      else
      {
        *(_WORD *)&v113.OldIrql = 0;
        v113.Flags = 0;
        memset(v111, 0, 0x40uLL);
        CurrentIrql = KeGetCurrentIrql();
        NdisAcquireRWLockRead(filePathTableLock, &v113, 0);
        if ( CurrentIrql != 2 && gWfpPerProContext )
        {
          v55 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v55 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v55 = 4;
        }
        if ( !numFilePathTableEntries )
        {
          if ( gWfpPerProContext )
          {
            v56 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( **v56 == 4 )
              **v56 = 0;
          }
          NdisReleaseRWLock(filePathTableLock, &v113);
          goto LABEL_63;
        }
        v83 = WfpLookupFilePathEntry(v105, 0LL);
        v84 = v83;
        if ( v83 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v83 + 56));
          LODWORD(v111[0]) = 1;
          v111[1] = v83 + 40;
          WfpIncrementTriggerCountAndQ(v83 + 40, v111, 0LL);
          v85 = *(_QWORD *)(v84 + 24);
          v109 = v85;
          v53->Next = *(_SLIST_ENTRY **)(v85 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v85 + 24));
        }
        WfpReleaseFastWriteLock(&filePathTableLock, &v113);
        v64 = v84 == 0;
      }
      if ( !v64 )
        *((_DWORD *)&v51[3].Next + 2) = 2;
      goto LABEL_63;
    }
  }
  if ( v37 )
  {
    v78 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v79 = *((_QWORD *)processTableLookasideList + 4);
    v80 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
    if ( v78 < *(_DWORD *)processTableLookasideList )
      v80 = v78;
    v81 = *(_QWORD *)(v79 + 8 * v80);
    if ( !*(_BYTE *)(v81 + 112) )
      PplpLazyInitializeLookasideList(processTableLookasideList, *(_QWORD *)(v79 + 8 * v80));
    ++*(_DWORD *)(v81 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v81) < *(_WORD *)(v81 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v81, v37);
    }
    else
    {
      ++*(_DWORD *)(v81 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v81 + 56))(v37, v81);
    }
  }
  WfpReportError(v43, (int)"WfpAleInsertProcessInformation");
LABEL_114:
  v77 = (_SLIST_ENTRY *)DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v5 )
    {
      v86 = *(_QWORD *)(v5 + 32);
      v87 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v88 = (unsigned int)(*(_DWORD *)v5 - 1);
      if ( v87 < *(_DWORD *)v5 )
        v88 = v87;
      v89 = *(_QWORD *)(v86 + 8 * v88);
      if ( !*(_BYTE *)(v89 + 112) )
        PplpLazyInitializeLookasideList(v5, *(_QWORD *)(v86 + 8 * v88));
      ++*(_DWORD *)(v89 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v89) < *(_WORD *)(v89 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v89, v77);
      }
      else
      {
        ++*(_DWORD *)(v89 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v89 + 56))(v77, v89);
      }
    }
    else
    {
      WfpPoolFree(&DestinationString.Buffer);
    }
  }
  if ( v94 )
    WfpPoolFree(&v94);
LABEL_70:
  result = (int)v104;
  if ( v104 )
    result = ObfDereferenceObject(v104);
  if ( FileHandle )
    return ZwClose(FileHandle);
  return result;
}
