/*
 * XREFs of NtfsNonCachedIo @ 0x1C00152D0
 * Callers:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0017160 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001E5CC (NtfsWriteBytes.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0047A18 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C02212E8 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsPrepareBuffers @ 0x1C0003780 (NtfsPrepareBuffers.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0012AF0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C001F29C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsMultipleAsync @ 0x1C0021C80 (NtfsMultipleAsync.c)
 *     NtfsPreProcessIo @ 0x1C0021EB0 (NtfsPreProcessIo.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0023C44 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsWaitOnIo @ 0x1C0024704 (NtfsWaitOnIo.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0024B6C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0025D78 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0025E28 (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C00264F4 (NtfsReleaseRangeInternal.c)
 *     NtfsFinishBuffers @ 0x1C00281AC (NtfsFinishBuffers.c)
 *     NtfsLockFileRange @ 0x1C00296EC (NtfsLockFileRange.c)
 *     NtfsFixDataError @ 0x1C002A030 (NtfsFixDataError.c)
 *     NtfsFreeMdl @ 0x1C002A204 (NtfsFreeMdl.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_3161613624__private_IsEnabledDeviceUsage @ 0x1C0034F84 (Feature_3161613624__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qqD @ 0x1C00434E8 (WPP_SF_qqD.c)
 *     NtfsReassignResourceOwner @ 0x1C0048D7C (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C0048EF8 (NtfsRestoreMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddScbToFspClose @ 0x1C0110D24 (NtfsAddScbToFspClose.c)
 *     NtfsGetAttributeListSize @ 0x1C01380E0 (NtfsGetAttributeListSize.c)
 *     LfsCheckWriteThroughIo @ 0x1C015C4F4 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C0284C50 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(
        __int64 a1,
        struct _KTHREAD **Irp,
        __int64 a3,
        _SLIST_ENTRY *a4,
        unsigned int a5,
        int a6)
{
  _SLIST_ENTRY *v6; // rdi
  __int64 v7; // r12
  PIRP v8; // r14
  unsigned int v10; // esi
  __int64 v11; // r13
  __int64 v12; // rax
  struct _KTHREAD *v13; // rdi
  unsigned int v14; // r13d
  int v15; // r15d
  __int64 v16; // r12
  char v17; // al
  struct _KTHREAD *v18; // rcx
  BOOLEAN IsSystemThread; // al
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v21; // rcx
  PEPROCESS ThreadProcess; // rax
  __int64 v23; // r9
  char v24; // al
  int v25; // edx
  const CLFS_LSN *v26; // rcx
  PSLIST_ENTRY v27; // rdi
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v29; // r15
  unsigned __int64 v30; // rsi
  __int64 v31; // r9
  bool v32; // al
  __int64 v33; // r15
  char v34; // al
  bool v35; // al
  char v36; // al
  bool v37; // al
  int v38; // r8d
  _SLIST_ENTRY *v39; // r12
  int v40; // eax
  __int64 v41; // rsi
  _SLIST_ENTRY *Next; // rdx
  __int64 v43; // rcx
  __int64 v44; // rsi
  char *v45; // r12
  __int64 v46; // rsi
  _QWORD *v47; // rdx
  unsigned __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rsi
  void *v52; // rdx
  struct _ERESOURCE *v53; // rcx
  __int64 v54; // rcx
  unsigned int v55; // eax
  unsigned int v56; // r8d
  unsigned int v57; // r13d
  int v58; // ecx
  bool v59; // al
  struct _KTHREAD *v60; // rcx
  struct _KTHREAD *v61; // rcx
  int v62; // eax
  int v63; // eax
  int v64; // ecx
  _SLIST_ENTRY *v65; // rcx
  unsigned int v66; // ecx
  int v67; // eax
  __int64 v68; // rdx
  signed int v69; // esi
  int v70; // r8d
  unsigned __int64 v71; // rsi
  __int64 v72; // r15
  PSLIST_ENTRY v73; // r8
  _SLIST_ENTRY *v74; // rsi
  __int64 v75; // rbx
  __int64 *v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rcx
  _SLIST_ENTRY *v79; // rcx
  _SLIST_ENTRY *v80; // r8
  _SLIST_ENTRY *v81; // r8
  _SLIST_ENTRY *v82; // rax
  _SLIST_ENTRY *v83; // r8
  unsigned int v84; // ebx
  void *v86; // [rsp+0h] [rbp-E0h]
  BOOL v87; // [rsp+0h] [rbp-E0h]
  char v88; // [rsp+20h] [rbp-C0h] BYREF
  __int64 v89; // [rsp+C8h] [rbp-18h]
  char v90; // [rsp+E0h] [rbp+0h]
  char v91; // [rsp+E1h] [rbp+1h]
  bool v92; // [rsp+E2h] [rbp+2h]
  unsigned int v93; // [rsp+E4h] [rbp+4h] BYREF
  char v94; // [rsp+E8h] [rbp+8h]
  char v95; // [rsp+E9h] [rbp+9h]
  char v96; // [rsp+EAh] [rbp+Ah]
  unsigned int v97; // [rsp+ECh] [rbp+Ch]
  int v98; // [rsp+F0h] [rbp+10h]
  unsigned int v99; // [rsp+F8h] [rbp+18h]
  unsigned int v100; // [rsp+100h] [rbp+20h]
  int v101[2]; // [rsp+108h] [rbp+28h]
  unsigned __int64 AssociatedIrp; // [rsp+110h] [rbp+30h]
  _SLIST_ENTRY *v103; // [rsp+118h] [rbp+38h]
  int v104; // [rsp+120h] [rbp+40h]
  PSLIST_ENTRY v105; // [rsp+128h] [rbp+48h]
  unsigned int v106; // [rsp+130h] [rbp+50h]
  PIRP Irpa; // [rsp+138h] [rbp+58h]
  int v108; // [rsp+140h] [rbp+60h]
  __int64 v109; // [rsp+148h] [rbp+68h]
  __int64 v110; // [rsp+150h] [rbp+70h]
  PMDL MemoryDescriptorList; // [rsp+158h] [rbp+78h]
  PSLIST_ENTRY v112; // [rsp+160h] [rbp+80h]
  int IsEnabledDeviceUsage; // [rsp+168h] [rbp+88h]
  unsigned int v114; // [rsp+16Ch] [rbp+8Ch]
  __int64 v115; // [rsp+178h] [rbp+98h]
  __int64 v116; // [rsp+180h] [rbp+A0h]
  __int64 v117; // [rsp+188h] [rbp+A8h]
  struct _KTHREAD *v118; // [rsp+190h] [rbp+B0h]
  struct _KTHREAD *v119; // [rsp+198h] [rbp+B8h]
  _OWORD v120[8]; // [rsp+1A0h] [rbp+C0h] BYREF

  v6 = a4;
  v103 = a4;
  v7 = a3;
  *(_QWORD *)v101 = a3;
  v8 = (PIRP)Irp;
  v110 = a1;
  Irpa = (PIRP)Irp;
  v115 = a3;
  v10 = a5;
  v99 = a5;
  v93 = 0;
  v98 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v109 = v11;
  v116 = v11;
  AssociatedIrp = 0LL;
  v91 = 0;
  v95 = 0;
  v94 = 0;
  LOBYTE(v104) = 0;
  v12 = *(_QWORD *)(a1 + 184);
  v92 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v97 = 0;
  v96 = 0;
  v108 = 0;
  v100 = a5;
  v90 = *(_BYTE *)(a1 + 12) & 1;
  if ( !NtfsDiskAccountingEnabled )
    goto LABEL_29;
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  v105 = 0LL;
  v16 = 0LL;
  v17 = *(_BYTE *)(a1 + 28);
  if ( v17 != 3 )
  {
    if ( v17 != 4 )
      goto LABEL_26;
    v15 = 1;
    v16 = a5;
    if ( a1 == *(_QWORD *)(a1 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
    {
      v21 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
      if ( v21 && !IoIsSystemThread(v21) )
      {
        v13 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
        goto LABEL_26;
      }
    }
    else if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 3LL )
    {
      goto LABEL_26;
    }
    goto LABEL_24;
  }
  v14 = 1;
  v105 = (PSLIST_ENTRY)a5;
  v18 = Irp[19];
  if ( !v18 || IoIsSystemThread(v18) )
  {
    IsSystemThread = IoIsSystemThread(KeGetCurrentThread());
    CurrentThread = KeGetCurrentThread();
    if ( !IsSystemThread )
    {
      v13 = CurrentThread;
LABEL_25:
      v10 = v99;
      goto LABEL_26;
    }
    if ( !IoIsSystemThread(CurrentThread) || a1 != *(_QWORD *)(a1 + 136) || !*(_BYTE *)IoGetTopLevelIrp() )
      goto LABEL_25;
LABEL_24:
    v13 = KeGetCurrentThread();
    goto LABEL_25;
  }
  v13 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
LABEL_26:
  if ( v13 )
  {
    ThreadProcess = PsGetThreadProcess(v13);
    PsUpdateDiskCounters(ThreadProcess, v105, v16, v14, v15, 0);
  }
  v6 = v103;
  v7 = *(_QWORD *)v101;
  v11 = v109;
LABEL_29:
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    v23 = *(_QWORD *)(v7 + 176);
    if ( v7 == *(_QWORD *)(v23 + 72)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v89) = v10;
      WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_5a5e46ed263f3993e2ecf504dc30a84d_Traceguids, v23, v6);
    }
    if ( (*(_DWORD *)(v7 + 496) & 0x20) != 0 )
    {
      LOBYTE(Irp) = 8;
      v104 = (int)Irp;
      if ( (dword_1C0097350 & 0x200000) != 0 )
      {
        LOBYTE(v104) = 12;
      }
      else if ( v7 == *(_QWORD *)(v11 + 64) && (*(_DWORD *)(v11 + 4) & 0x1000) != 0 )
      {
        v24 = LfsCheckWriteThroughIo(*(_QWORD *)(v11 + 232), Irp);
        v25 = (unsigned __int8)v25;
        if ( v24 )
          v25 = 12;
        v104 = v25;
      }
    }
    v26 = *(const CLFS_LSN **)(*(_QWORD *)(v7 + 168) + 328LL);
    if ( v26 && ((v26->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v26 + 15)) )
      *(_DWORD *)(a1 + 12) |= 0x1000000u;
  }
  if ( v90 )
  {
    v27 = (PSLIST_ENTRY)&v88;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v29 = (_SLIST_ENTRY *)LockArray_high;
    v30 = NtfsCompressCtxLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v30 + 20);
    v27 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v30);
    if ( !v27 )
    {
      ++*(_DWORD *)(v30 + 24);
      v27 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v30 + 48))(
                            *(unsigned int *)(v30 + 36),
                            *(unsigned int *)(v30 + 44),
                            *(unsigned int *)(v30 + 40));
    }
    if ( v27 )
    {
      v27->Next = v29;
      v27 = (PSLIST_ENTRY)((char *)v27 + 8);
    }
    v95 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = v27;
    v10 = v99;
  }
  v105 = v27;
  v112 = v27;
  memset(v27, 0, 0xB8uLL);
  memset(v120, 0, sizeof(v120));
  v27[5].Next = (_SLIST_ENTRY *)v120;
  *((_DWORD *)&v27[5].Next + 2) = 8;
  LODWORD(v109) = a6 & 6;
  if ( (a6 & 6) == 0
    && *(_DWORD *)(v7 + 240) == 128
    && (*(_WORD *)(v7 + 444) & 0x4000) != 0
    && !*(_QWORD *)(*(_QWORD *)v101 + 488LL)
    && *(_QWORD *)(*(_QWORD *)v101 + 600LL) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 796076LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 796076LL);
  }
  v32 = (*(_DWORD *)(*(_QWORD *)v101 + 432LL) || (*(_WORD *)(*(_QWORD *)v101 + 444LL) & 0x80FF) != 0)
     && *(_QWORD *)(*(_QWORD *)v101 + 16LL)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v101 + 168LL) + 112LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v101 + 168LL) + 104LL) + 64LL));
  *((_BYTE *)&v27[6].Next + 8) = v32;
  if ( *(_BYTE *)(a1 + 28) == 4 && v90 )
  {
    v33 = *(_QWORD *)v101;
    if ( (*(_WORD *)(*(_QWORD *)v101 + 444LL) & 0x80FF) != 0
      && *(_QWORD *)(*(_QWORD *)v101 + 16LL)
      && !v92
      && (*(_DWORD *)(a1 + 16) & 0x40000) == 0 )
    {
      v34 = 1;
      goto LABEL_78;
    }
  }
  else
  {
    v33 = *(_QWORD *)v101;
  }
  v34 = 0;
LABEL_78:
  *((_BYTE *)&v27[6].Next + 9) = v34;
  v35 = *(_BYTE *)(a1 + 28) == 4
     && *(_BYTE *)(v33 + 444)
     && (*(_DWORD *)(v33 + 184) & 0x80000) != 0
     && ((dword_1C0097350 & 0x200) != 0 || NtfsGetAttributeListSize(a1, *(_QWORD *)(v33 + 168)) <= qword_1C0097728);
  *((_BYTE *)&v27[6].Next + 10) = v35;
  v36 = *(_BYTE *)(a1 + 28);
  v37 = v36 == 4 && *(_DWORD *)(v33 + 436)
     || v36 == 3
     && (*(_BYTE *)(v33 + 444) && *(_DWORD *)(v33 + 436)
      || *(_QWORD *)(v33 + 488) && *(_DWORD *)(v33 + 240) == 128 && !(_DWORD)v109 && *(int *)(v33 + 184) >= 0);
  *((_BYTE *)&v27[6].Next + 12) = v37;
  *((_DWORD *)v8 + 6) = 0;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(a1 + 28) == 4
    && *(_DWORD *)(v33 + 436)
    && *(_BYTE *)(v33 + 444)
    && (*(_DWORD *)(v33 + 496) & 0x4000) == 0
    && (v8 == *(PIRP *)(a1 + 104) || *(_QWORD *)(*(_QWORD *)(v33 + 272) + 24LL)) )
  {
    if ( !*(_QWORD *)(v33 + 264) )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)&qword_1C00680C0, 0LL);
      if ( !*(_DWORD *)(v33 + 192) && !*(_DWORD *)(*(_QWORD *)(v33 + 168) + 268LL) )
      {
        LOBYTE(v38) = 1;
        NtfsAddScbToFspClose(a1, v33, v38, 0, 0LL);
      }
    }
    v39 = v103;
    MemoryDescriptorList = (PMDL)NtfsLockFileRange(a1, v33, v103, v10);
  }
  else
  {
    v39 = v103;
  }
  if ( *(_BYTE *)(a1 + 28) != 3 || (v40 = *(_DWORD *)(a1 + 16), v97 = 1073741877, (v40 & 0x40) == 0) )
    v97 = 0;
  *((_DWORD *)v8 + 12) = v97;
  v27->Next = v39;
  *((_DWORD *)&v27->Next + 2) = v10;
  v27[1].Next = v39;
  *((_QWORD *)&v27[1].Next + 1) = (char *)v39 + v10;
  while ( 1 )
  {
    v41 = *((_QWORD *)&v27[1].Next + 1);
    Next = v27[1].Next;
    if ( v41 <= (__int64)Next )
      break;
    v43 = (unsigned int)(2 * *(_DWORD *)(v11 + 4816));
    v44 = v41 - (_QWORD)Next;
    if ( v44 > 0x100000000LL - v43 )
    {
      LODWORD(v44) = -2 * *(_DWORD *)(v11 + 4816);
      v99 = v44;
      IsEnabledDeviceUsage = Feature_3161613624__private_IsEnabledDeviceUsage(v43, Next, 0x100000000LL);
      if ( IsEnabledDeviceUsage && !v90 )
        **(_DWORD **)(a1 + 200) |= 0x2000u;
    }
    else
    {
      v99 = v44;
    }
    v94 = 0;
    LODWORD(v86) = v44;
    v106 = NtfsPrepareBuffers(a1, (__int64)v8, v33, (unsigned __int64)v27[1].Next, (SIZE_T)v86, a6, &v93, (__int64)v27);
    v91 = 1;
    *(_QWORD *)v101 = v106;
    v45 = (char *)v27[1].Next + v106;
    v46 = *((_QWORD *)&v27[1].Next + 1);
    v103 = (_SLIST_ENTRY *)v46;
    if ( (*((_DWORD *)v8 + 4) & 2) != 0 )
    {
      v114 = HIDWORD(KeGetPcr()[1].LockArray);
      v47 = (_QWORD *)(*(_QWORD *)(v11 + 808) + 640LL * (v114 % NtfsNumberProcessors));
      if ( *(_DWORD *)(v33 + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(v33 + 168) + 4LL) & 0x100) != 0 )
      {
        if ( v33 != *(_QWORD *)(v11 + 64) )
        {
          if ( *(_BYTE *)(a1 + 28) == 4 )
            v47[12] += v93;
          else
            v47[9] += v93;
        }
      }
      else if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v47[6] += v93;
      }
      else
      {
        v47[3] += v93;
      }
    }
    if ( !v90 )
    {
      if ( (__int64)v45 >= v46 )
      {
        if ( v93 || AssociatedIrp )
        {
          v50 = *(_QWORD *)(a1 + 200);
          if ( (*(_BYTE *)(v50 + 48) & 3) == 0 && (*(_DWORD *)v50 & 0x10000) == 0 )
          {
            IoGetIoPriorityHint(v8);
            v51 = *(_QWORD *)(a1 + 200);
            v52 = (void *)(*(_QWORD *)(v51 + 48) | 3LL);
            *(_QWORD *)(v51 + 48) = v52;
            v53 = *(struct _ERESOURCE **)(v51 + 40);
            if ( v53 )
              ExSetResourceOwnerPointerEx(v53, v52, 1u);
            v118 = KeGetCurrentThread();
            if ( (struct _KTHREAD *)qword_1C0097550 == v118 )
            {
              qword_1C0097550 = *(_QWORD *)(v51 + 48);
            }
            else
            {
              v119 = KeGetCurrentThread();
              v54 = *(_QWORD *)(v11 + 5560);
              if ( *(struct _KTHREAD **)(v54 + 8) == v119 )
                *(_QWORD *)(v54 + 8) = *(_QWORD *)(v51 + 48);
            }
            v46 = (__int64)v103;
          }
        }
      }
      else if ( !AssociatedIrp )
      {
        v117 = *((_QWORD *)v8 + 23);
        AssociatedIrp = IoMakeAssociatedIrpEx(
                          v8,
                          *(_QWORD *)(v117 + 40),
                          (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v11 + 224) + 76LL) + 1));
        if ( !AssociatedIrp )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 796343LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796343LL);
        }
        v48 = AssociatedIrp;
        v49 = *(_QWORD *)(AssociatedIrp + 184);
        *(_QWORD *)(v49 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v49 - 8) = 0LL;
        *(_BYTE *)(v49 - 69) = 0;
        *(_BYTE *)(v49 - 69) = 64;
        *(_BYTE *)(v49 - 69) = -64;
        *(_BYTE *)(v49 - 69) = -32;
        --*(_BYTE *)(v48 + 67);
        *(_QWORD *)(v48 + 184) -= 72LL;
        NtfsPreProcessIo(a1, v8, 1LL);
      }
    }
    if ( v93 )
    {
      NtfsMultipleAsync(a1, *(_QWORD *)(v11 + 224), v33, (_DWORD)v8, v93, (__int64)v27[5].Next);
      v94 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v55 = 0;
        v56 = v106;
        if ( *(_BYTE *)(a1 + 28) == 4 )
        {
          v55 = v106;
          v56 = 0;
        }
        FsRtlUpdateDiskCounters(v56, v55);
      }
      if ( !v90 )
      {
        if ( (__int64)v45 >= v46 )
          goto LABEL_152;
LABEL_181:
        if ( !v90 )
          goto LABEL_194;
        goto LABEL_182;
      }
      NtfsWaitOnIo(a1, v8, v33);
      if ( (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v93 == 1 && v27[5].Next->Next )
      {
        NtfsRestoreMdl(a1, *((_QWORD *)v8 + 1));
        v91 = 0;
      }
      v58 = *((_DWORD *)v8 + 12);
      v59 = (unsigned int)(v58 + 1073741662) <= 1
         || v58 == -1073741643
         || (unsigned int)(v58 + 1073741806) <= 2
         || v58 == -2147483626;
      if ( !v59
        || ((v60 = (struct _KTHREAD *)*((_QWORD *)v8 + 19)) == 0LL || !IoGetDeviceToVerify(v60)
          ? (v61 = KeGetCurrentThread())
          : (v61 = (struct _KTHREAD *)*((_QWORD *)v8 + 19)),
            IoSetDeviceToVerify(v61, 0LL),
            v58 = *((_DWORD *)v8 + 12),
            v58 != -2147483626) )
      {
        if ( (v58 <= -1 || (unsigned int)(v58 - 1073741834) <= 1)
          && (*(_BYTE *)(a1 + 28) != 4 || v8 == *(PIRP *)(a1 + 104)) )
        {
          NtfsFixDataError(a1, v106, v104, a6);
        }
        goto LABEL_181;
      }
      if ( (int)NtfsPerformVerifyOperation(a1, v11) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        if ( (*(_DWORD *)(v11 + 4) & 0x10001) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v11 + 4), 0xFFFEFFFE);
        if ( (*(_DWORD *)(v11 + 4) & 0x8000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x8000000u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225624LL, 796581LL);
        NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 796581LL);
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 248) + 16LL) + 48LL) &= ~2u;
      *((_DWORD *)v8 + 12) = v97;
      v62 = *((_DWORD *)&v27[4].Next + 2);
      HIDWORD(v27[4].Next) = v62;
      if ( *(_BYTE *)(a1 + 28) == 4 && *(PIRP *)(a1 + 104) == v8 && !v62 && *((_BYTE *)&v27[6].Next + 12) )
        *((_BYTE *)&v27[6].Next + 13) = 0;
    }
    else
    {
      if ( (__int64)v45 < v46 )
        goto LABEL_181;
      if ( AssociatedIrp )
      {
LABEL_152:
        v98 = 259;
        v57 = v100;
        goto LABEL_217;
      }
      v90 = 1;
LABEL_182:
      if ( *((int *)v8 + 12) < 0 )
        break;
      if ( *((_BYTE *)&v27[6].Next + 12) )
      {
        v63 = NtfsFinishBuffers(a1, (_DWORD)v8, v33, v27[1].Next, v106, v93, (__int64)v27);
        if ( v63 < 0 )
          *((_DWORD *)v8 + 12) = v63;
      }
      v64 = *((_DWORD *)v8 + 12);
      if ( v64 < 0 || (__int64)v45 >= v46 )
        break;
      if ( v96 )
      {
        *((_DWORD *)v8 + 12) = v108;
        IoSetMasterIrpStatus(v8, (unsigned int)v64);
      }
      else
      {
        v96 = 1;
        v108 = v64;
      }
LABEL_194:
      v27[1].Next = (_SLIST_ENTRY *)((char *)v27[1].Next + *(_QWORD *)v101);
      v65 = v27[1].Next;
      if ( (__int64)v65 > (__int64)v27->Next )
      {
        v66 = (_DWORD)v65 - (unsigned __int64)v27->Next;
        if ( v66 >= *((_DWORD *)&v27->Next + 2) )
          v66 = *((_DWORD *)&v27->Next + 2);
        LODWORD(v27[4].Next) = v66;
      }
    }
  }
  v67 = *((_DWORD *)v8 + 12);
  if ( ((unsigned int)v67 <= 0x40000009 || v67 >= 1073741836) && (*(_DWORD *)(v33 + 496) & 8) != 0 )
  {
    v57 = v100;
    if ( *(_BYTE *)(a1 + 28) == 3
      && !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, v33, (_DWORD)v8, 0, 0, v100, (__int64)v27[1].Next) )
    {
      NtfsFixDataError(a1, v57, v104, a6);
    }
  }
  else
  {
    v57 = v100;
  }
  v68 = *((unsigned int *)v8 + 12);
  if ( NtfsStatusDebugFlags
    && (_DWORD)v68
    && (_DWORD)v68 != 294
    && (unsigned int)(v68 - 298) > 1
    && (unsigned int)v68 < 0xFFFFFFED
    && (_DWORD)v68 != -1073741802
    && (unsigned int)(v68 + 2147483643) > 1
    && (_DWORD)v68 != 259
    && (_DWORD)v68 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v68, 796784LL);
  }
  v98 = *((_DWORD *)v8 + 12);
LABEL_217:
  if ( AssociatedIrp )
  {
    v69 = v97;
    if ( NtfsStatusDebugFlags
      && v97
      && v97 != 294
      && v97 - 298 > 1
      && v97 < 0xFFFFFFED
      && v97 != -1073741802
      && v97 + 2147483643 > 1
      && v97 != 259
      && v97 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v97, 796855LL);
    }
    v87 = v69 >= 0;
    LOBYTE(v31) = 1;
    v70 = v69;
    v71 = AssociatedIrp;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v70, v31, v87);
    if ( a1 && *(_QWORD *)(a1 + 104) == v71 )
      *(_QWORD *)(a1 + 104) = 0LL;
  }
  if ( v91 && v90 && v93 == 1 && (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v27[5].Next->Next )
    NtfsRestoreMdl(a1, *((_QWORD *)v8 + 1));
  if ( MemoryDescriptorList )
    NtfsFreeMdl(MemoryDescriptorList);
  if ( !v92 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( v98 != 259 )
  {
    if ( a1 )
      v72 = *(_QWORD *)(a1 + 96);
    else
      v72 = *(_QWORD *)(*((_QWORD *)v8 + 23) + 40LL) + 336LL;
    v73 = v112;
    if ( v27[3].Next )
    {
      *(_DWORD *)(*((_QWORD *)v8 + 1) + 40LL) = *((_DWORD *)&v27[2].Next + 2);
      v74 = v73[2].Next;
      v75 = *((_QWORD *)v8 + 1);
      if ( v75 )
      {
        v76 = 0LL;
        if ( v75 == qword_1C0097610 )
        {
          v76 = &qword_1C0097608;
        }
        else if ( v75 == qword_1C0097628 )
        {
          v76 = &qword_1C0097620;
        }
        else if ( v75 == qword_1C0097640 )
        {
          v76 = &qword_1C0097638;
        }
        else if ( v75 == qword_1C0097658 )
        {
          v76 = &qword_1C0097650;
        }
        else
        {
          v77 = *(_QWORD *)(v72 + 5560);
          if ( v75 == *(_QWORD *)(v77 + 136) )
            v76 = (__int64 *)(v77 + 128);
        }
        if ( !v76 )
        {
          if ( (*(_BYTE *)(v75 + 10) & 1) != 0 )
            MmUnmapLockedPages(*(PVOID *)(v75 + 24), *((PMDL *)v8 + 1));
          IoFreeMdl((PMDL)v75);
        }
      }
      if ( v74 )
      {
        if ( v74 == (_SLIST_ENTRY *)qword_1C0097608
          || v74 == (_SLIST_ENTRY *)qword_1C0097620
          || v74 == (_SLIST_ENTRY *)qword_1C0097650 )
        {
          if ( !--dword_1C00975C8 )
            _InterlockedExchange64(&qword_1C0097550, 0LL);
        }
        else
        {
          v78 = *(_QWORD *)(v72 + 5560);
          if ( v74 == *(_SLIST_ENTRY **)(v78 + 128) )
          {
            _InterlockedExchange64((volatile __int64 *)(v78 + 8), 0LL);
            goto LABEL_274;
          }
          v79 = v74;
LABEL_273:
          ExFreePoolWithTag(v79, 0);
        }
      }
    }
    else
    {
      v80 = v112[2].Next;
      if ( v80 && !(unsigned __int8)NtfsFreeReservedBuffer(v72, v80) )
      {
        v79 = v81;
        goto LABEL_273;
      }
    }
LABEL_274:
    v82 = v27[3].Next;
    if ( v82 )
    {
      *((_QWORD *)v8 + 1) = v82;
      *((_QWORD *)v8 + 14) = *((_QWORD *)&v27[3].Next + 1);
    }
    v83 = v27[6].Next;
    if ( v83 )
      NtfsDeleteMdlAndBuffer(v72, 0LL, v83);
    v27[3].Next = 0LL;
    *((_QWORD *)&v27[3].Next + 1) = 0LL;
    v27[2].Next = 0LL;
    v27[6].Next = 0LL;
    *((_DWORD *)&v27[2].Next + 2) = 0;
    if ( *((_DWORD *)&v27[5].Next + 2) != 8 )
      ExFreePoolWithTag(v27[5].Next, 0);
    if ( ((__int64)v27[7].Next & 3) != 0 )
      NtfsReleaseRangeInternal(&v27[7]);
    if ( v95 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, v27);
  }
  if ( v90 && v98 >= 0 )
    *((_QWORD *)v8 + 7) = v57;
  v84 = v98;
  if ( NtfsStatusDebugFlags
    && v98
    && v98 != 294
    && (unsigned int)(v98 - 298) > 1
    && (unsigned int)v98 < 0xFFFFFFED
    && v98 != -1073741802
    && (unsigned int)(v98 + 2147483643) > 1
    && v98 != 259
    && v98 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v98, 796993LL);
  }
  return v84;
}
