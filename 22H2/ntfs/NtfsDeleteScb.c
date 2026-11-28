/*
 * XREFs of NtfsDeleteScb @ 0x1C0133C10
 * Callers:
 *     NtfsRemoveScb @ 0x1C0133AB0 (NtfsRemoveScb.c)
 *     NtfsDeleteVcb @ 0x1C0163CE0 (NtfsDeleteVcb.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0243BF8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfCreateBackupFileInternal @ 0x1C02578D0 (TxfCreateBackupFileInternal.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeScbAttributeName @ 0x1C0019840 (NtfsFreeScbAttributeName.c)
 *     FsLibUninitializeRangeLock @ 0x1C001988C (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0019914 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0019958 (NtfsUninitializeNtfsMcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qDqZ @ 0x1C004A438 (WPP_SF_qDqZ.c)
 *     NtfsProcessRollbackStruct @ 0x1C00F4700 (NtfsProcessRollbackStruct.c)
 *     NtfsRemoveHashEntry @ 0x1C0132CA0 (NtfsRemoveHashEntry.c)
 *     NtfsFullDeleteLcb @ 0x1C0132E00 (NtfsFullDeleteLcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0149428 (NtfsUninitializeRecordAllocation.c)
 *     NtfsDeleteReservedBitmap @ 0x1C015FA70 (NtfsDeleteReservedBitmap.c)
 *     TxfDereferenceTxfScb @ 0x1C016B758 (TxfDereferenceTxfScb.c)
 */

void __fastcall NtfsDeleteScb(__int64 a1, LARGE_MCB **a2)
{
  __int64 v4; // r14
  __int64 p_Mapping; // rax
  __int64 v6; // r8
  struct _ERESOURCE *v7; // rbp
  _QWORD *p_Count; // rdx
  __int16 GuardedMutex; // di
  LARGE_MCB *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  LARGE_MCB *v13; // rax
  FILE_LOCK *v14; // rcx
  void *v15; // rcx
  _QWORD *v16; // rbp
  __int64 v17; // r8
  PKGUARDED_MUTEX v18; // rax
  unsigned __int16 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int16 v28; // ax
  _SLIST_ENTRY *v29; // rdi
  LARGE_MCB *v30; // rbp
  _WORD *v31; // rdx
  USHORT *p_PoolType; // r12
  BASE_MCB *p_BaseMcb; // r13
  _WORD *v34; // rax
  _QWORD *v35; // rax
  __int64 v36; // r15
  int v37; // r13d
  _DWORD *v38; // r12
  unsigned __int64 v39; // rax
  __int64 v40; // r13
  __int64 v41; // rcx
  _QWORD *v42; // rdx
  _QWORD **v43; // r13
  _QWORD *v44; // rcx
  int v45; // eax
  unsigned int v46; // ebp
  bool v47; // cc
  int v48; // eax
  __int64 v49; // r8
  PVOID Mapping; // rcx
  _QWORD *i; // rax
  __int64 v52; // r9
  _QWORD *NextChildScb; // rax
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  void *v57; // rcx
  void *v58; // rcx
  _LIST_ENTRY *Flink; // rdx
  __int64 v60; // r8
  __int64 v61; // rcx
  LARGE_MCB *v62; // rax
  unsigned __int16 *v63; // rax
  __int64 v64; // r12
  int v65; // eax
  LARGE_MCB *v66; // rax
  _WORD *v67; // [rsp+40h] [rbp-58h] BYREF
  LARGE_MCB *v68; // [rsp+48h] [rbp-50h]
  __int64 v69; // [rsp+50h] [rbp-48h]
  int v70; // [rsp+A8h] [rbp+10h]
  _QWORD *v71; // [rsp+B8h] [rbp+20h]

  v4 = *(_QWORD *)&(*a2)[5].BaseMcb.MaximumPairCount;
  p_Mapping = (__int64)&(*a2)[4].BaseMcb.Mapping;
  v6 = *(_QWORD *)p_Mapping;
  v7 = *(struct _ERESOURCE **)(v4 + 96);
  if ( *(_QWORD *)(*(_QWORD *)p_Mapping + 8LL) != p_Mapping
    || (p_Count = &(*a2)[5].GuardedMutex->Count, *p_Count != p_Mapping) )
  {
    __fastfail(3u);
  }
  *p_Count = v6;
  *(_QWORD *)(v6 + 8) = p_Count;
  (*a2)[5].GuardedMutex = (PKGUARDED_MUTEX)MmBadPointer;
  (*a2)[4].BaseMcb.Mapping = (*a2)[5].GuardedMutex;
  GuardedMutex = (__int16)(*a2)->GuardedMutex;
  if ( *(_DWORD *)&(*a2)[7].BaseMcb.PoolType == 176 && (*(_DWORD *)(v4 + 176) & 0x10000000) != 0 )
  {
    v52 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v4, v52, 1);
      v52 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 160 )
      {
        NtfsUninitializeRecordAllocation(NextChildScb + 70, v54, v55, NextChildScb);
        *(_BYTE *)(v56 + 710) = 0;
        break;
      }
    }
  }
  v10 = *a2;
  v11 = *(_QWORD *)&(*a2)[8].BaseMcb.PoolType;
  if ( v11 && *(_DWORD *)(v11 + 4) )
  {
    ExAcquireResourceSharedLite(v7 + 8, 1u);
    Flink = v7[10].SystemResourcesList.Flink;
    v60 = *(unsigned int *)(*(_QWORD *)&(*a2)[8].BaseMcb.PoolType + 4LL);
    if ( (BYTE6(Flink->Flink) & 1) != 0 )
      v61 = (__int64)&Flink[1].Blink + ((_DWORD)v60 - 1) * (unsigned int)LOWORD(Flink->Flink);
    else
      v61 = (__int64)Flink + v60;
    *(_QWORD *)(*(_QWORD *)(v61 + 32) + 24LL) = 0LL;
    v62 = *a2;
    if ( (*a2)[8].GuardedMutex )
    {
      *(_BYTE *)(*(_QWORD *)(v61 + 32) + 20LL) = 1;
      v62 = *a2;
    }
    v62[8].GuardedMutex = 0LL;
    ExReleaseResourceLite(v7 + 8);
    v10 = *a2;
  }
  NtfsUninitializeNtfsMcb((__int64)&v10[12]);
  if ( GuardedMutex != 1798 )
    FsRtlUninitializeOplock(&(*a2)[2].BaseMcb.Mapping);
  if ( GuardedMutex == 1797 )
  {
    v13 = *a2;
    v14 = *(FILE_LOCK **)&(*a2)[17].BaseMcb.MaximumPairCount;
    if ( v14 )
    {
      FsRtlFreeFileLock(v14);
      v13 = *a2;
    }
    v15 = *(void **)&v13[18].BaseMcb.PoolType;
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
      *(_QWORD *)&(*a2)[18].BaseMcb.PoolType = 0LL;
      v13 = *a2;
    }
    v16 = *(_QWORD **)&v13[19].BaseMcb.MaximumPairCount;
    if ( v16 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16, 0xFFFFFFFF) == 1 )
      {
        v57 = (void *)v16[8];
        if ( v57 )
        {
          ExFreePoolWithTag(v57, 0);
          v16[8] = 0LL;
        }
        v58 = (void *)v16[22];
        if ( v58 )
        {
          ExFreePoolWithTag(v58, 0);
          v16[22] = 0LL;
        }
        ExFreeToNPagedLookasideList(&NtfsOplockOwnerLookasideList, v16);
      }
      *(_QWORD *)&(*a2)[19].BaseMcb.MaximumPairCount = 0LL;
    }
  }
  else if ( GuardedMutex == 1798 )
  {
    FsRtlUninitializeLargeMcb(*a2 + 19);
    FsRtlUninitializeLargeMcb(*a2 + 20);
  }
  else
  {
    while ( 1 )
    {
      v30 = *a2;
      v68 = v30;
      v31 = v30[19].GuardedMutex;
      if ( v31 == (_WORD *)&v30[19] )
        break;
      v67 = v31 - 4;
      NtfsFullDeleteLcb(0LL, *((_QWORD *)v31 + 2), (PVOID *)&v67);
    }
    if ( v30[19].BaseMcb.Mapping )
    {
      p_PoolType = &v30[4].BaseMcb.PoolType;
      p_BaseMcb = &v30[3].BaseMcb;
      FsRtlAcquireHeaderMutex(&v30[3].BaseMcb, &v30[4].BaseMcb.PoolType);
      v34 = v30[19].GuardedMutex;
      if ( v34 != (_WORD *)&v30[19] )
      {
        v64 = (__int64)(v34 - 4);
        do
        {
          if ( (*(_DWORD *)(v64 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              a1,
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v64 + 48) + 96LL) + 4976LL),
              *(_DWORD *)(v64 + 184),
              v64);
            v65 = *(_DWORD *)(v64 + 4);
            *(_DWORD *)(v64 + 184) = 0;
            if ( (v65 & 0x20) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v64 + 4), 0xFFFFFFDF);
          }
          v66 = *(LARGE_MCB **)(v64 + 8);
          v64 = (__int64)&v66[-1].BaseMcb.Mapping;
        }
        while ( v66 != &v30[19] );
        p_PoolType = &v30[4].BaseMcb.PoolType;
      }
      if ( LOWORD(v30->GuardedMutex) != 1796 )
      {
        v35 = (_QWORD *)(*(_QWORD *)&v30[5].BaseMcb.MaximumPairCount + 48LL);
        if ( (_QWORD *)*v35 != v35 )
        {
          v36 = *v35 - 56LL;
          do
          {
            if ( (*(_DWORD *)(v36 + 4) & 0x20) != 0 )
            {
              v37 = *(_DWORD *)(v36 + 184);
              v70 = v37;
              v38 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 48) + 96LL) + 4976LL);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
              {
                WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
              }
              ExAcquirePushLockSharedEx(v38 + 4, 0LL);
              v39 = v37 & (unsigned int)(*v38 - 1);
              if ( (unsigned int)v39 < v38[1] )
                v39 = v37 & (unsigned int)(2 * *v38 - 1);
              v40 = 16 * (v39 & 0x3FF);
              v71 = &v38[2 * (v39 >> 10) + 6];
              v41 = v40 + *v71 + 8LL;
              v69 = v40;
              ExAcquirePushLockExclusiveEx(v41, 0LL);
              v42 = v71;
              v43 = (_QWORD **)(*v71 + v40);
              v44 = *v43;
              if ( *v43 )
              {
                v45 = v70;
                v46 = 0;
                do
                {
                  if ( *((_DWORD *)v44 + 4) == v45 && v44[1] == v36 )
                  {
                    *v43 = (_QWORD *)*v44;
                    ExFreePoolWithTag(v44, 0);
                    v45 = v70;
                  }
                  else
                  {
                    v43 = (_QWORD **)v44;
                    ++v46;
                  }
                  v44 = *v43;
                }
                while ( *v43 );
                v47 = v46 <= 5;
                v30 = v68;
                if ( v47 || v38[2] )
                {
                  v42 = v71;
                }
                else
                {
                  v42 = v71;
                  if ( *v38 < 0x8000u )
                    v38[2] = 1;
                }
              }
              ExReleasePushLockEx(v69 + 8 + *v42, 0LL);
              ExReleasePushLockEx(v38 + 4, 0LL);
              v48 = *(_DWORD *)(v36 + 4);
              *(_DWORD *)(v36 + 184) = 0;
              if ( (v48 & 0x20) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v36 + 4), 0xFFFFFFDF);
            }
            v49 = *(_QWORD *)(v36 + 56);
            v36 = v49 - 56;
          }
          while ( v49 != *(_QWORD *)&v30[5].BaseMcb.MaximumPairCount + 48LL );
          p_PoolType = &v30[4].BaseMcb.PoolType;
          p_BaseMcb = &v30[3].BaseMcb;
        }
      }
      FsRtlReleaseHeaderMutex(p_BaseMcb, p_PoolType);
      Mapping = v30[19].BaseMcb.Mapping;
      v30[19].BaseMcb.Mapping = 0LL;
      *(_DWORD *)&v30[19].BaseMcb.PoolType = 0;
      LODWORD(v30[20].GuardedMutex) = 0;
      ExFreePoolWithTag(Mapping, 0);
      v30 = *a2;
    }
    if ( v30[23].GuardedMutex )
      FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)&v30[23]);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
    for ( i = *(_QWORD **)(v4 + 48); i != (_QWORD *)(v4 + 48); i = (_QWORD *)*i )
      i[10] = 0LL;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
  }
  NtfsDeleteEncryptionContext((__int64)*a2, v12);
  v17 = (__int64)*a2;
  v18 = (*a2)[15].GuardedMutex;
  if ( v18 )
  {
    *(_QWORD *)&v18[1].Event.Header.Lock = 0LL;
    v17 = (__int64)*a2;
  }
  v19 = (unsigned __int16 *)NtfsAddStructToRollbackList(a1, 1830LL, v17, 0LL);
  if ( v19 )
    NtfsProcessRollbackStruct(a1, v19, 16);
  v20 = *(_QWORD *)(a1 + 136);
  if ( a1 != v20 )
  {
    v63 = (unsigned __int16 *)NtfsAddStructToRollbackList(v20, 1830LL, *a2, 0LL);
    if ( v63 )
      NtfsProcessRollbackStruct(*(_QWORD *)(a1 + 136), v63, 16);
  }
  v21 = (__int64)*a2;
  if ( (BYTE6((*a2)->GuardedMutex) & 2) != 0 )
  {
    FsRtlTeardownPerStreamContexts((PFSRTL_ADVANCED_FCB_HEADER)*a2);
    v21 = (__int64)*a2;
  }
  v22 = *(_QWORD *)(v21 + 48);
  if ( v22 != *(_QWORD *)(*(_QWORD *)(v21 + 168) + 104LL) + 8LL && v22 )
  {
    ExFreeToNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, *(PVOID *)(v21 + 48));
    v21 = (__int64)*a2;
  }
  v23 = *(_QWORD *)(v21 + 272);
  if ( v23 )
  {
    FsLibUninitializeRangeLock((_QWORD **)(v23 + 48));
    v24 = *(_QWORD *)&(*a2)[8].BaseMcb.PoolType;
    if ( (*(_DWORD *)(v24 + 68) & 1) != 0 )
    {
      *(_WORD *)v24 = 0;
    }
    else
    {
      ++unk_1C00AE25C;
      if ( ExQueryDepthSList(&NtfsScbNonpagedLookasideList) >= unk_1C00AE250 )
      {
        ++unk_1C00AE260;
        unk_1C00AE278(v24);
      }
      else
      {
        ExpInterlockedPushEntrySList(&NtfsScbNonpagedLookasideList, (PSLIST_ENTRY)v24);
      }
    }
  }
  NtfsFreeScbAttributeName((wchar_t *)(*a2)[8].GuardedMutex);
  v25 = (__int64)*a2;
  if ( (*(_DWORD *)&(*a2)[15].BaseMcb.PoolType & 0x8000) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(v25 + 656), 0);
    v25 = (__int64)*a2;
  }
  v26 = *(_QWORD *)(v25 + 512);
  if ( v26 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL), 1u);
    TxfDereferenceTxfScb((*a2)[16].GuardedMutex);
    v25 = (__int64)*a2;
  }
  if ( (*(_DWORD *)(v25 + 496) & 0x10) != 0 || GuardedMutex == 1798 )
    goto LABEL_79;
  v27 = v25;
  if ( GuardedMutex == 1797 && *(_QWORD *)(v25 + 584) )
  {
    NtfsDeleteReservedBitmap(v25);
    v27 = (__int64)*a2;
  }
  if ( v27 == *(_QWORD *)(v27 + 168) + 352LL )
  {
    *(_WORD *)v27 = 0;
    goto LABEL_36;
  }
  v28 = *(_WORD *)v27;
  *(_WORD *)v27 = 0;
  v29 = (_SLIST_ENTRY *)*a2;
  if ( v28 != 1797 )
  {
    v25 = (__int64)*a2;
LABEL_79:
    ExFreePoolWithTag((PVOID)v25, 0);
    goto LABEL_36;
  }
  ++dword_1C00AE71C;
  if ( ExQueryDepthSList(&NtfsScbDataLookasideList) >= (unsigned __int16)word_1C00AE710 )
  {
    ++dword_1C00AE720;
    ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00AE738)(v29);
  }
  else
  {
    ExpInterlockedPushEntrySList(&NtfsScbDataLookasideList, v29);
  }
LABEL_36:
  *a2 = 0LL;
}
