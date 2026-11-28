/*
 * XREFs of NtfsNonCachedIo @ 0x1C000C460
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsWriteBytes @ 0x1C0013134 (NtfsWriteBytes.c)
 *     NtfsNonCachedUsaWrite @ 0x1C001A4CC (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0046368 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C021D5D8 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsPrepareBuffers @ 0x1C0003270 (NtfsPrepareBuffers.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00119B0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLockFileRange @ 0x1C0012DCC (NtfsLockFileRange.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0013DFC (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsMultipleAsync @ 0x1C0020360 (NtfsMultipleAsync.c)
 *     NtfsPreProcessIo @ 0x1C0020590 (NtfsPreProcessIo.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0023340 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsWaitOnIo @ 0x1C0023814 (NtfsWaitOnIo.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0023C7C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0024E88 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0024F38 (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C0025604 (NtfsReleaseRangeInternal.c)
 *     NtfsFinishBuffers @ 0x1C002783C (NtfsFinishBuffers.c)
 *     NtfsFixDataError @ 0x1C0029470 (NtfsFixDataError.c)
 *     NtfsFreeMdl @ 0x1C00297B4 (NtfsFreeMdl.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_qqD @ 0x1C0041E74 (WPP_SF_qqD.c)
 *     NtfsReassignResourceOwner @ 0x1C00476CC (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C0047848 (NtfsRestoreMdl.c)
 *     NtfsGetAttributeListSize @ 0x1C00FFF4C (NtfsGetAttributeListSize.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddScbToFspClose @ 0x1C014E67C (NtfsAddScbToFspClose.c)
 *     LfsCheckWriteThroughIo @ 0x1C015B334 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C027FD80 (NtfsPerformVerifyOperation.c)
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
  int v14; // r15d
  __int64 v15; // r12
  char v16; // al
  struct _KTHREAD *v17; // rcx
  BOOLEAN IsSystemThread; // al
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v20; // rcx
  PEPROCESS ThreadProcess; // rax
  __int64 v22; // r9
  char v23; // al
  int v24; // edx
  const CLFS_LSN *v25; // rcx
  PSLIST_ENTRY v26; // rdi
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v28; // r15
  unsigned __int64 v29; // rsi
  bool v30; // al
  __int64 v31; // r15
  char v32; // al
  bool v33; // al
  char v34; // al
  bool v35; // al
  int v36; // r11d
  int v37; // r8d
  _SLIST_ENTRY *v38; // r12
  int v39; // eax
  signed __int64 v40; // r8
  signed __int64 Next; // r9
  int v42; // r10d
  int v43; // r8d
  char *v44; // r12
  __int64 v45; // rsi
  _QWORD *v46; // rdx
  unsigned __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rsi
  void *v51; // rdx
  struct _ERESOURCE *v52; // rcx
  __int64 v53; // rcx
  unsigned int v54; // eax
  unsigned int v55; // r8d
  unsigned int v56; // r13d
  int v57; // ecx
  bool v58; // al
  struct _KTHREAD *v59; // rcx
  struct _KTHREAD *v60; // rcx
  int v61; // eax
  int v62; // eax
  int v63; // ecx
  _SLIST_ENTRY *v64; // rcx
  unsigned int v65; // ecx
  int v66; // eax
  __int64 v67; // rdx
  signed int v68; // esi
  int v69; // r8d
  unsigned __int64 v70; // rsi
  __int64 v71; // r15
  PSLIST_ENTRY v72; // r8
  _SLIST_ENTRY *v73; // rsi
  __int64 v74; // rbx
  __int64 *v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rcx
  _SLIST_ENTRY *v78; // rcx
  _SLIST_ENTRY *v79; // r8
  _SLIST_ENTRY *v80; // r8
  _SLIST_ENTRY *v81; // rax
  _SLIST_ENTRY *v82; // r8
  unsigned int v83; // ebx
  __int64 v85; // rsi
  int v86; // edi
  unsigned __int64 v87; // rbx
  void *v88; // [rsp+0h] [rbp-E0h]
  BOOL v89; // [rsp+0h] [rbp-E0h]
  char v90; // [rsp+20h] [rbp-C0h] BYREF
  _SLIST_ENTRY *v91; // [rsp+C0h] [rbp-20h]
  __int64 v92; // [rsp+C8h] [rbp-18h]
  char v93; // [rsp+E0h] [rbp+0h]
  char v94; // [rsp+E1h] [rbp+1h]
  bool v95; // [rsp+E2h] [rbp+2h]
  unsigned int v96; // [rsp+E4h] [rbp+4h] BYREF
  char v97; // [rsp+E8h] [rbp+8h]
  char v98; // [rsp+E9h] [rbp+9h]
  char v99; // [rsp+EAh] [rbp+Ah]
  unsigned int v100; // [rsp+ECh] [rbp+Ch]
  int v101; // [rsp+F0h] [rbp+10h]
  unsigned int v102; // [rsp+F8h] [rbp+18h]
  unsigned int v103; // [rsp+100h] [rbp+20h]
  int v104[2]; // [rsp+108h] [rbp+28h]
  unsigned __int64 AssociatedIrp; // [rsp+110h] [rbp+30h]
  _SLIST_ENTRY *v106; // [rsp+118h] [rbp+38h]
  int v107; // [rsp+120h] [rbp+40h]
  unsigned int v108; // [rsp+124h] [rbp+44h]
  PSLIST_ENTRY v109; // [rsp+128h] [rbp+48h]
  unsigned int v110; // [rsp+130h] [rbp+50h]
  PIRP Irpa; // [rsp+138h] [rbp+58h]
  int v112; // [rsp+140h] [rbp+60h]
  __int64 v113; // [rsp+148h] [rbp+68h]
  PMDL MemoryDescriptorList; // [rsp+150h] [rbp+70h]
  PSLIST_ENTRY v115; // [rsp+158h] [rbp+78h]
  unsigned int v116; // [rsp+160h] [rbp+80h]
  __int64 v117; // [rsp+168h] [rbp+88h]
  __int64 v118; // [rsp+170h] [rbp+90h]
  __int64 v119; // [rsp+178h] [rbp+98h]
  struct _KTHREAD *v120; // [rsp+180h] [rbp+A0h]
  struct _KTHREAD *v121; // [rsp+188h] [rbp+A8h]
  _OWORD v122[8]; // [rsp+190h] [rbp+B0h] BYREF

  v6 = a4;
  v106 = a4;
  v7 = a3;
  *(_QWORD *)v104 = a3;
  v8 = (PIRP)Irp;
  v113 = a1;
  Irpa = (PIRP)Irp;
  v117 = a3;
  v10 = a5;
  v102 = a5;
  v96 = 0;
  v101 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v118 = v11;
  AssociatedIrp = 0LL;
  v94 = 0;
  v98 = 0;
  v97 = 0;
  LOBYTE(v107) = 0;
  v12 = *(_QWORD *)(a1 + 184);
  v95 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v100 = 0;
  v99 = 0;
  v112 = 0;
  v103 = a5;
  v93 = *(_BYTE *)(a1 + 12) & 1;
  if ( !NtfsDiskAccountingEnabled )
    goto LABEL_29;
  v13 = 0LL;
  v108 = 0;
  v14 = 0;
  v109 = 0LL;
  v15 = 0LL;
  v16 = *(_BYTE *)(a1 + 28);
  if ( v16 != 3 )
  {
    if ( v16 != 4 )
      goto LABEL_26;
    v14 = 1;
    v15 = a5;
    if ( a1 == *(_QWORD *)(a1 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
    {
      v20 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
      if ( v20 && !IoIsSystemThread(v20) )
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
  v108 = 1;
  v109 = (PSLIST_ENTRY)a5;
  v17 = Irp[19];
  if ( !v17 || IoIsSystemThread(v17) )
  {
    IsSystemThread = IoIsSystemThread(KeGetCurrentThread());
    CurrentThread = KeGetCurrentThread();
    if ( !IsSystemThread )
    {
      v13 = CurrentThread;
LABEL_25:
      v10 = v102;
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
    PsUpdateDiskCounters(ThreadProcess, v109, v15, v108, v14, 0);
  }
  v6 = v106;
  v7 = *(_QWORD *)v104;
LABEL_29:
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    v22 = *(_QWORD *)(v7 + 176);
    if ( v7 == *(_QWORD *)(v22 + 72)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v92) = v10;
      v91 = v6;
      WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_bb5ecbc0a91f3e53e12a45afb454834a_Traceguids);
    }
    if ( (*(_DWORD *)(v7 + 496) & 0x20) != 0 )
    {
      LOBYTE(Irp) = 8;
      v107 = (int)Irp;
      if ( (dword_1C0094D50 & 0x200000) != 0 )
      {
        LOBYTE(v107) = 12;
      }
      else if ( v7 == *(_QWORD *)(v11 + 64) && (*(_DWORD *)(v11 + 4) & 0x1000) != 0 )
      {
        v23 = LfsCheckWriteThroughIo(*(_QWORD *)(v11 + 232), Irp, a3, v22);
        v24 = (unsigned __int8)v24;
        if ( v23 )
          v24 = 12;
        v107 = v24;
      }
    }
    v25 = *(const CLFS_LSN **)(*(_QWORD *)(v7 + 168) + 320LL);
    if ( v25 && ((v25->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v25 + 15)) )
      *(_DWORD *)(a1 + 12) |= 0x1000000u;
  }
  if ( v93 )
  {
    v26 = (PSLIST_ENTRY)&v90;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v28 = (_SLIST_ENTRY *)LockArray_high;
    v29 = NtfsCompressCtxLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v29 + 20);
    v26 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v29);
    if ( !v26 )
    {
      ++*(_DWORD *)(v29 + 24);
      v26 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v29 + 48))(
                            *(unsigned int *)(v29 + 36),
                            *(unsigned int *)(v29 + 44),
                            *(unsigned int *)(v29 + 40));
    }
    if ( v26 )
    {
      v26->Next = v28;
      v26 = (PSLIST_ENTRY)((char *)v26 + 8);
    }
    v98 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = v26;
    v10 = v102;
  }
  v109 = v26;
  v115 = v26;
  memset(v26, 0, 0xB8uLL);
  memset(v122, 0, sizeof(v122));
  v26[5].Next = (_SLIST_ENTRY *)v122;
  *((_DWORD *)&v26[5].Next + 2) = 8;
  v108 = a6 & 6;
  if ( (a6 & 6) == 0
    && *(_DWORD *)(v7 + 240) == 128
    && (*(_WORD *)(v7 + 444) & 0x4000) != 0
    && !*(_QWORD *)(*(_QWORD *)v104 + 488LL)
    && *(_QWORD *)(*(_QWORD *)v104 + 600LL) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 796050LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 796050LL);
LABEL_299:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 796302LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796302LL);
LABEL_302:
    ++NtfsVerifyNoncachedFail;
    if ( (*(_DWORD *)(v11 + 4) & 0x10001) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v11 + 4), 0xFFFEFFFE);
    if ( (*(_DWORD *)(v11 + 4) & 0x8000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x8000000u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225624LL, 796540LL);
    NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 796540LL);
    ++NtfsAsyncWaitConvertWithDummy;
    v85 = v113;
    **(_DWORD **)(v113 + 200) |= 0x40u;
    v86 = v100;
    if ( NtfsStatusDebugFlags
      && v100
      && v100 != 294
      && v100 - 298 > 1
      && v100 < 0xFFFFFFED
      && v100 != -1073741802
      && v100 + 2147483643 > 1
      && v100 != 259
      && v100 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v100, 796765LL);
    }
    v87 = AssociatedIrp;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v86, AssociatedIrp != 0, v86 >= 0);
    if ( *(_QWORD *)(v85 + 104) == v87 )
      *(_QWORD *)(v85 + 104) = 0LL;
    AssociatedIrp = 0LL;
    NtfsWaitOnIo(v85, Irpa, v117);
    NtfsRaiseStatusInternal(v85, -1073741608, 0, 0, 796775LL);
    JUMPOUT(0x1C000D76FLL);
  }
  v30 = (*(_DWORD *)(*(_QWORD *)v104 + 432LL) || (*(_WORD *)(*(_QWORD *)v104 + 444LL) & 0x80FF) != 0)
     && *(_QWORD *)(*(_QWORD *)v104 + 16LL)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v104 + 168LL) + 112LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v104 + 168LL) + 104LL) + 64LL));
  *((_BYTE *)&v26[6].Next + 8) = v30;
  if ( *(_BYTE *)(a1 + 28) == 4 && v93 )
  {
    v31 = *(_QWORD *)v104;
    if ( (*(_WORD *)(*(_QWORD *)v104 + 444LL) & 0x80FF) != 0
      && *(_QWORD *)(*(_QWORD *)v104 + 16LL)
      && !v95
      && (*(_DWORD *)(a1 + 16) & 0x40000) == 0 )
    {
      v32 = 1;
      goto LABEL_78;
    }
  }
  else
  {
    v31 = *(_QWORD *)v104;
  }
  v32 = 0;
LABEL_78:
  *((_BYTE *)&v26[6].Next + 9) = v32;
  v33 = *(_BYTE *)(a1 + 28) == 4
     && *(_BYTE *)(v31 + 444)
     && (*(_DWORD *)(v31 + 184) & 0x80000) != 0
     && ((dword_1C0094D50 & 0x200) != 0 || NtfsGetAttributeListSize(a1, *(_QWORD *)(v31 + 168)) <= qword_1C0095128);
  *((_BYTE *)&v26[6].Next + 10) = v33;
  v34 = *(_BYTE *)(a1 + 28);
  v35 = v34 == 4 && *(_DWORD *)(v31 + 436)
     || v34 == 3
     && (*(_BYTE *)(v31 + 444) && *(_DWORD *)(v31 + 436)
      || *(_QWORD *)(v31 + 488) && *(_DWORD *)(v31 + 240) == 128 && !v108 && *(int *)(v31 + 184) >= 0);
  *((_BYTE *)&v26[6].Next + 12) = v35;
  *((_DWORD *)v8 + 6) = 0;
  v36 = a6;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(a1 + 28) == 4
    && *(_DWORD *)(v31 + 436)
    && *(_BYTE *)(v31 + 444)
    && (*(_DWORD *)(v31 + 496) & 0x4000) == 0
    && (v8 == *(PIRP *)(a1 + 104) || *(_QWORD *)(*(_QWORD *)(v31 + 272) + 24LL)) )
  {
    if ( !*(_QWORD *)(v31 + 264) )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)&qword_1C00670D0, 0LL);
      if ( !*(_DWORD *)(v31 + 192) && !*(_DWORD *)(*(_QWORD *)(v31 + 168) + 260LL) )
      {
        LOBYTE(v37) = 1;
        NtfsAddScbToFspClose(a1, v31, v37, 0, 0LL);
      }
    }
    v38 = v106;
    MemoryDescriptorList = (PMDL)NtfsLockFileRange(a1, v31, v106, v10);
    v36 = a6;
  }
  else
  {
    v38 = v106;
  }
  if ( *(_BYTE *)(a1 + 28) != 3 || (v39 = *(_DWORD *)(a1 + 16), v100 = 1073741877, (v39 & 0x40) == 0) )
    v100 = 0;
  *((_DWORD *)v8 + 12) = v100;
  v26->Next = v38;
  *((_DWORD *)&v26->Next + 2) = v10;
  v26[1].Next = v38;
  *((_QWORD *)&v26[1].Next + 1) = (char *)v38 + v10;
  while ( 1 )
  {
    v40 = *((_QWORD *)&v26[1].Next + 1);
    Next = (signed __int64)v26[1].Next;
    if ( v40 <= Next )
      break;
    v42 = *(_DWORD *)(v11 + 4816);
    if ( v40 - Next > 0x100000000LL - (unsigned int)(2 * v42) )
      v43 = -2 * v42;
    else
      v43 = v40 - Next;
    v102 = v43;
    v97 = 0;
    LODWORD(v88) = v43;
    v110 = NtfsPrepareBuffers(a1, (__int64)v8, v31, Next, (SIZE_T)v88, v36, &v96, (__int64)v26);
    v94 = 1;
    *(_QWORD *)v104 = v110;
    v44 = (char *)v26[1].Next + v110;
    v45 = *((_QWORD *)&v26[1].Next + 1);
    v106 = (_SLIST_ENTRY *)v45;
    if ( (*((_DWORD *)v8 + 4) & 2) != 0 )
    {
      v116 = HIDWORD(KeGetPcr()[1].LockArray);
      v46 = (_QWORD *)(*(_QWORD *)(v11 + 808) + 640LL * (v116 % NtfsNumberProcessors));
      if ( *(_DWORD *)(v31 + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(v31 + 168) + 4LL) & 0x100) != 0 )
      {
        if ( v31 != *(_QWORD *)(v11 + 64) )
        {
          if ( *(_BYTE *)(a1 + 28) == 4 )
            v46[12] += v96;
          else
            v46[9] += v96;
        }
      }
      else if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v46[6] += v96;
      }
      else
      {
        v46[3] += v96;
      }
    }
    if ( !v93 )
    {
      if ( (__int64)v44 >= v45 )
      {
        if ( v96 || AssociatedIrp )
        {
          v49 = *(_QWORD *)(a1 + 200);
          if ( (*(_BYTE *)(v49 + 48) & 3) == 0 && (*(_DWORD *)v49 & 0x10000) == 0 )
          {
            IoGetIoPriorityHint(v8);
            v50 = *(_QWORD *)(a1 + 200);
            v51 = (void *)(*(_QWORD *)(v50 + 48) | 3LL);
            *(_QWORD *)(v50 + 48) = v51;
            v52 = *(struct _ERESOURCE **)(v50 + 40);
            if ( v52 )
              ExSetResourceOwnerPointerEx(v52, v51, 1u);
            v120 = KeGetCurrentThread();
            if ( (struct _KTHREAD *)qword_1C0094F50 == v120 )
            {
              qword_1C0094F50 = *(_QWORD *)(v50 + 48);
            }
            else
            {
              v121 = KeGetCurrentThread();
              v53 = *(_QWORD *)(v11 + 5560);
              if ( *(struct _KTHREAD **)(v53 + 8) == v121 )
                *(_QWORD *)(v53 + 8) = *(_QWORD *)(v50 + 48);
            }
            v45 = (__int64)v106;
          }
        }
      }
      else if ( !AssociatedIrp )
      {
        v119 = *((_QWORD *)v8 + 23);
        AssociatedIrp = IoMakeAssociatedIrpEx(
                          v8,
                          *(_QWORD *)(v119 + 40),
                          (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v11 + 224) + 76LL) + 1));
        if ( !AssociatedIrp )
          goto LABEL_299;
        v47 = AssociatedIrp;
        v48 = *(_QWORD *)(AssociatedIrp + 184);
        *(_QWORD *)(v48 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v48 - 8) = 0LL;
        *(_BYTE *)(v48 - 69) = 0;
        *(_BYTE *)(v48 - 69) = 64;
        *(_BYTE *)(v48 - 69) = -64;
        *(_BYTE *)(v48 - 69) = -32;
        --*(_BYTE *)(v47 + 67);
        *(_QWORD *)(v47 + 184) -= 72LL;
        NtfsPreProcessIo(a1, v8, 1LL);
      }
    }
    if ( v96 )
    {
      NtfsMultipleAsync(a1, *(_QWORD *)(v11 + 224), v31, (_DWORD)v8, v96, (__int64)v26[5].Next);
      v97 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v54 = 0;
        v55 = v110;
        if ( *(_BYTE *)(a1 + 28) == 4 )
        {
          v54 = v110;
          v55 = 0;
        }
        FsRtlUpdateDiskCounters(v55, v54);
      }
      if ( !v93 )
      {
        if ( (__int64)v44 >= v45 )
          goto LABEL_150;
LABEL_179:
        if ( !v93 )
          goto LABEL_192;
        goto LABEL_180;
      }
      NtfsWaitOnIo(a1, v8, v31);
      if ( (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v96 == 1 && v26[5].Next->Next )
      {
        NtfsRestoreMdl(a1, *((_QWORD *)v8 + 1));
        v94 = 0;
      }
      v57 = *((_DWORD *)v8 + 12);
      v58 = (unsigned int)(v57 + 1073741662) <= 1
         || v57 == -1073741643
         || (unsigned int)(v57 + 1073741806) <= 2
         || v57 == -2147483626;
      if ( !v58
        || ((v59 = (struct _KTHREAD *)*((_QWORD *)v8 + 19)) == 0LL || !IoGetDeviceToVerify(v59)
          ? (v60 = KeGetCurrentThread())
          : (v60 = (struct _KTHREAD *)*((_QWORD *)v8 + 19)),
            IoSetDeviceToVerify(v60, 0LL),
            v57 = *((_DWORD *)v8 + 12),
            v57 != -2147483626) )
      {
        if ( (v57 <= -1 || (unsigned int)(v57 - 1073741834) <= 1)
          && (*(_BYTE *)(a1 + 28) != 4 || v8 == *(PIRP *)(a1 + 104)) )
        {
          NtfsFixDataError(a1, v110, v107, a6);
        }
        goto LABEL_179;
      }
      if ( (int)NtfsPerformVerifyOperation(a1, v11) < 0 )
        goto LABEL_302;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 248) + 16LL) + 48LL) &= ~2u;
      *((_DWORD *)v8 + 12) = v100;
      v61 = *((_DWORD *)&v26[4].Next + 2);
      HIDWORD(v26[4].Next) = v61;
      if ( *(_BYTE *)(a1 + 28) == 4 && *(PIRP *)(a1 + 104) == v8 && !v61 && *((_BYTE *)&v26[6].Next + 12) )
        *((_BYTE *)&v26[6].Next + 13) = 0;
      v36 = a6;
    }
    else
    {
      if ( (__int64)v44 < v45 )
        goto LABEL_179;
      if ( AssociatedIrp )
      {
LABEL_150:
        v101 = 259;
        v56 = v103;
        goto LABEL_215;
      }
      v93 = 1;
LABEL_180:
      if ( *((int *)v8 + 12) < 0 )
        break;
      if ( *((_BYTE *)&v26[6].Next + 12) )
      {
        v62 = NtfsFinishBuffers(a1, (_DWORD)v8, v31, v26[1].Next, v110, v96, (__int64)v26);
        if ( v62 < 0 )
          *((_DWORD *)v8 + 12) = v62;
      }
      v63 = *((_DWORD *)v8 + 12);
      if ( v63 < 0 || (__int64)v44 >= v45 )
        break;
      if ( v99 )
      {
        *((_DWORD *)v8 + 12) = v112;
        IoSetMasterIrpStatus(v8, (unsigned int)v63);
      }
      else
      {
        v99 = 1;
        v112 = v63;
      }
LABEL_192:
      v26[1].Next = (_SLIST_ENTRY *)((char *)v26[1].Next + *(_QWORD *)v104);
      v64 = v26[1].Next;
      if ( (__int64)v64 > (__int64)v26->Next )
      {
        v65 = (_DWORD)v64 - (unsigned __int64)v26->Next;
        if ( v65 >= *((_DWORD *)&v26->Next + 2) )
          v65 = *((_DWORD *)&v26->Next + 2);
        LODWORD(v26[4].Next) = v65;
      }
      v36 = a6;
    }
  }
  v66 = *((_DWORD *)v8 + 12);
  if ( ((unsigned int)v66 <= 0x40000009 || v66 >= 1073741836) && (*(_DWORD *)(v31 + 496) & 8) != 0 )
  {
    v56 = v103;
    if ( *(_BYTE *)(a1 + 28) == 3
      && !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, v31, (_DWORD)v8, 0, 0, v103, (__int64)v26[1].Next) )
    {
      NtfsFixDataError(a1, v56, v107, a6);
    }
  }
  else
  {
    v56 = v103;
  }
  v67 = *((unsigned int *)v8 + 12);
  if ( NtfsStatusDebugFlags
    && (_DWORD)v67
    && (_DWORD)v67 != 294
    && (unsigned int)(v67 - 298) > 1
    && (unsigned int)v67 < 0xFFFFFFED
    && (_DWORD)v67 != -1073741802
    && (unsigned int)(v67 + 2147483643) > 1
    && (_DWORD)v67 != 259
    && (_DWORD)v67 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v67, 796743LL);
  }
  v101 = *((_DWORD *)v8 + 12);
LABEL_215:
  if ( AssociatedIrp )
  {
    v68 = v100;
    if ( NtfsStatusDebugFlags
      && v100
      && v100 != 294
      && v100 - 298 > 1
      && v100 < 0xFFFFFFED
      && v100 != -1073741802
      && v100 + 2147483643 > 1
      && v100 != 259
      && v100 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v100, 796814LL);
    }
    v89 = v68 >= 0;
    LOBYTE(Next) = 1;
    v69 = v68;
    v70 = AssociatedIrp;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v69, Next, v89);
    if ( a1 && *(_QWORD *)(a1 + 104) == v70 )
      *(_QWORD *)(a1 + 104) = 0LL;
  }
  if ( v94 && v93 && v96 == 1 && (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v26[5].Next->Next )
    NtfsRestoreMdl(a1, *((_QWORD *)v8 + 1));
  if ( MemoryDescriptorList )
    NtfsFreeMdl(MemoryDescriptorList);
  if ( !v95 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  if ( v101 != 259 )
  {
    if ( a1 )
      v71 = *(_QWORD *)(a1 + 96);
    else
      v71 = *(_QWORD *)(*((_QWORD *)v8 + 23) + 40LL) + 336LL;
    v72 = v115;
    if ( v26[3].Next )
    {
      *(_DWORD *)(*((_QWORD *)v8 + 1) + 40LL) = *((_DWORD *)&v26[2].Next + 2);
      v73 = v72[2].Next;
      v74 = *((_QWORD *)v8 + 1);
      if ( v74 )
      {
        v75 = 0LL;
        if ( v74 == qword_1C0095010 )
        {
          v75 = &qword_1C0095008;
        }
        else if ( v74 == qword_1C0095028 )
        {
          v75 = &qword_1C0095020;
        }
        else if ( v74 == qword_1C0095040 )
        {
          v75 = &qword_1C0095038;
        }
        else if ( v74 == qword_1C0095058 )
        {
          v75 = &qword_1C0095050;
        }
        else
        {
          v76 = *(_QWORD *)(v71 + 5560);
          if ( v74 == *(_QWORD *)(v76 + 136) )
            v75 = (__int64 *)(v76 + 128);
        }
        if ( !v75 )
        {
          if ( (*(_BYTE *)(v74 + 10) & 1) != 0 )
            MmUnmapLockedPages(*(PVOID *)(v74 + 24), *((PMDL *)v8 + 1));
          IoFreeMdl((PMDL)v74);
        }
      }
      if ( v73 )
      {
        if ( v73 == (_SLIST_ENTRY *)qword_1C0095008
          || v73 == (_SLIST_ENTRY *)qword_1C0095020
          || v73 == (_SLIST_ENTRY *)qword_1C0095050 )
        {
          if ( !--dword_1C0094FC8 )
            _InterlockedExchange64(&qword_1C0094F50, 0LL);
        }
        else
        {
          v77 = *(_QWORD *)(v71 + 5560);
          if ( v73 == *(_SLIST_ENTRY **)(v77 + 128) )
          {
            _InterlockedExchange64((volatile __int64 *)(v77 + 8), 0LL);
            goto LABEL_272;
          }
          v78 = v73;
LABEL_271:
          ExFreePoolWithTag(v78, 0);
        }
      }
    }
    else
    {
      v79 = v115[2].Next;
      if ( v79 && !(unsigned __int8)NtfsFreeReservedBuffer(v71, v79) )
      {
        v78 = v80;
        goto LABEL_271;
      }
    }
LABEL_272:
    v81 = v26[3].Next;
    if ( v81 )
    {
      *((_QWORD *)v8 + 1) = v81;
      *((_QWORD *)v8 + 14) = *((_QWORD *)&v26[3].Next + 1);
    }
    v82 = v26[6].Next;
    if ( v82 )
      NtfsDeleteMdlAndBuffer(v71, 0LL, v82);
    v26[3].Next = 0LL;
    *((_QWORD *)&v26[3].Next + 1) = 0LL;
    v26[2].Next = 0LL;
    v26[6].Next = 0LL;
    *((_DWORD *)&v26[2].Next + 2) = 0;
    if ( *((_DWORD *)&v26[5].Next + 2) != 8 )
      ExFreePoolWithTag(v26[5].Next, 0);
    if ( ((__int64)v26[7].Next & 3) != 0 )
      NtfsReleaseRangeInternal(&v26[7]);
    if ( v98 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, v26);
  }
  if ( v93 && v101 >= 0 )
    *((_QWORD *)v8 + 7) = v56;
  v83 = v101;
  if ( NtfsStatusDebugFlags
    && v101
    && v101 != 294
    && (unsigned int)(v101 - 298) > 1
    && (unsigned int)v101 < 0xFFFFFFED
    && v101 != -1073741802
    && (unsigned int)(v101 + 2147483643) > 1
    && v101 != 259
    && v101 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v101, 796952LL);
  }
  return v83;
}
