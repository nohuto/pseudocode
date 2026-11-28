/*
 * XREFs of NtfsDeleteFcb @ 0x1C0123060
 * Callers:
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C0014190 (NtfsTeardownFromLcb.c)
 *     NtfsDeleteVcb @ 0x1C0175D00 (NtfsDeleteVcb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018D1F8 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018F0B0 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeReparseFile @ 0x1C0194BDC (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C0194C7C (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0196508 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01965A8 (NtfsInitializeQuotaFile.c)
 *     TxfCreateBackupFile @ 0x1C025C128 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C0273A3C (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014B20 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C0014D08 (NtfsGetArrayAndCounterIdx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C002493C (NtfsMftViewAddToDelayedUnmap.c)
 *     NtfsFreeEresource @ 0x1C00279EC (NtfsFreeEresource.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00D8CAC (NtfsFreeFcbUsnRecord.c)
 *     NtfsProcessRollbackStruct @ 0x1C010B1F0 (NtfsProcessRollbackStruct.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     TxfDereferenceTxfFcb @ 0x1C016E3F4 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0186884 (TxfDeleteTxfRmcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C023A814 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsReleaseQuotaControl @ 0x1C023C31C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, __int64 *a2, char *a3)
{
  int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // rcx
  bool v8; // r12
  char *v9; // r14
  char v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 *v17; // r14
  __int64 v18; // r15
  int v19; // ebp
  __int64 v20; // rax
  _QWORD *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rsi
  _SLIST_HEADER *v27; // rcx
  __int64 v28; // rax
  void *v29; // rcx
  __int64 v30; // r14
  _DWORD *v31; // r15
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int16 v34; // r8
  volatile signed __int32 *v35; // rcx
  signed __int32 v36; // eax
  bool v37; // cc
  signed __int32 v38; // eax
  __int64 v39; // rax
  unsigned __int16 *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rax
  _BYTE *v44; // rax
  int v45; // eax
  struct _ERESOURCE *v46; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  unsigned __int16 *v50; // rax
  void *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  struct _ERESOURCE *v54; // rcx
  _QWORD Buffer[11]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v56; // [rsp+80h] [rbp+8h] BYREF
  char v57; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v58; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v59; // [rsp+98h] [rbp+20h] BYREF

  v56 = a1;
  v5 = *(_DWORD *)(a1 + 16);
  v6 = a1;
  v7 = *a2;
  v8 = (v5 & 0x20) != 0 && (*(_DWORD *)(v7 + 4) & 0x2000000) != 0;
  v9 = &v57;
  v10 = 0;
  LODWORD(v59) = v5 & 0x8000;
  v57 = 0;
  if ( a3 )
    v9 = a3;
  if ( !*v9 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
    *v9 = 1;
    v7 = *a2;
  }
  v11 = v7;
  if ( !v8 && (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
  {
    Buffer[1] = 0LL;
    Buffer[0] = *(_QWORD *)(v7 + 8);
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v7 + 96) + 1344LL), Buffer);
    v10 = 1;
    *(_DWORD *)(*a2 + 4) &= ~0x40u;
    v11 = *a2;
  }
  v12 = *(_QWORD *)(v11 + 328);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v51 = *(void **)(v12 + 152);
    if ( v51 )
    {
      ExFreePoolWithTag(v51, 0);
      *(_QWORD *)(v12 + 152) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
    v11 = *a2;
  }
  ExReleasePushLockEx(*(_QWORD *)(v11 + 96) + 656LL, 0LL);
  *v9 = 0;
  NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, *a2);
  v13 = *a2;
  if ( (*(_DWORD *)(*a2 + 4) & 0x800000) != 0 )
    TxfSearchingForSystemRoot = 1;
  if ( !v8 )
  {
    v14 = v13 + 80;
    v15 = *(_QWORD *)(v13 + 80);
    if ( v15 )
    {
      if ( *(_QWORD *)(v15 + 8) != v14 || (v16 = *(_QWORD **)(v14 + 8), *v16 != v14) )
        __fastfail(3u);
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      *(_QWORD *)(*a2 + 80) = 0LL;
    }
  }
  do
  {
    v17 = *(__int64 **)(v6 + 32);
    v18 = *a2;
    v19 = *(unsigned __int16 *)(v6 + 30);
    if ( v17 )
    {
      if ( v19 == 1 )
        v17 = (__int64 *)(v6 + 32);
      do
      {
        v52 = *v17;
        if ( *v17 && v52 == v18 )
        {
          if ( *(_WORD *)v52 == 1805 )
          {
            NtfsReleaseQuotaControl(v6, *v17);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v52 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v17 + 104) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)v6, *v17);
            }
            v53 = *v17;
            if ( *(_WORD *)*v17 == 1794 )
              v54 = (struct _ERESOURCE *)(*(_QWORD *)(v53 + 104) + 64LL);
            else
              v54 = *(struct _ERESOURCE **)(v53 + 8);
            ExReleaseResourceLite(v54);
          }
          *v17 = 0LL;
          if ( *(_WORD *)(v6 + 30) == 1 )
            *(_WORD *)(v6 + 30) = 0;
        }
        ++v17;
        --v19;
      }
      while ( v19 );
    }
    v20 = *(_QWORD *)(v6 + 136);
    if ( v6 == v20 )
      break;
    v6 = *(_QWORD *)(v6 + 136);
  }
  while ( v20 );
  v21 = (_QWORD *)v56;
  if ( *(int *)(*a2 + 176) < 0 )
    *(_DWORD *)(v56 + 428) &= ~0x8000u;
  if ( !v8 )
  {
    v22 = *a2;
    if ( v21[5] == *a2 )
    {
      v21[5] = 0LL;
      v22 = *a2;
    }
    if ( v21[6] == v22 )
      v21[6] = 0LL;
    v23 = v21[17];
    if ( v23 )
    {
      v24 = *a2;
      if ( *(_QWORD *)(v23 + 40) == *a2 )
      {
        *(_QWORD *)(v23 + 40) = 0LL;
        v23 = v21[17];
        v24 = *a2;
      }
      if ( *(_QWORD *)(v23 + 48) == v24 )
        *(_QWORD *)(v23 + 48) = 0LL;
    }
    v25 = *a2;
    if ( **(_WORD **)(*a2 + 104) == 1861 )
    {
      v46 = *(struct _ERESOURCE **)(v25 + 112);
      if ( v46 )
      {
        NtfsFreeEresource(v46);
        *(_QWORD *)(*a2 + 112) = 0LL;
        v25 = *a2;
      }
    }
    v26 = *(_QWORD *)(v25 + 104);
    ExReinitializeResourceLite((PERESOURCE)(v26 + 64));
    if ( *(_WORD *)v26 == 1861 )
    {
      ++dword_1C00B0F1C;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedIndexLookasideList) >= (unsigned __int16)word_1C00B0F10 )
      {
        ++dword_1C00B0F20;
        ((void (__fastcall *)(__int64))qword_1C00B0F38)(v26);
        goto LABEL_39;
      }
      v27 = &NtfsFcbNonpagedIndexLookasideList;
    }
    else
    {
      ExReinitializeResourceLite((PERESOURCE)(v26 + 240));
      ++dword_1C00B0D9C;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedDataLookasideList) >= (unsigned __int16)word_1C00B0D90 )
      {
        ++dword_1C00B0DA0;
        ((void (__fastcall *)(__int64))qword_1C00B0DB8)(v26);
LABEL_39:
        *(_QWORD *)(*a2 + 104) = 0LL;
        goto LABEL_40;
      }
      v27 = &NtfsFcbNonpagedDataLookasideList;
    }
    ExpInterlockedPushEntrySList(v27, (PSLIST_ENTRY)v26);
    goto LABEL_39;
  }
LABEL_40:
  v28 = *a2;
  if ( *(_QWORD *)(*a2 + 296) )
  {
    NtfsFreeFcbUsnRecord((__int64)v21, a2);
    v28 = *a2;
  }
  v29 = *(void **)(v28 + 328);
  if ( v29 )
  {
    TxfDereferenceTxfFcb(v29);
    *(_QWORD *)(*a2 + 328) = 0LL;
    v28 = *a2;
  }
  if ( v10 )
  {
    v30 = *(_QWORD *)(v28 + 96);
    v31 = (_DWORD *)(v28 + 8);
    LODWORD(v56) = 0;
    v58 = 0;
    ExAcquireFastMutex((PFAST_MUTEX)(v30 + 7448));
    NtfsGetArrayAndCounterIdx((_DWORD *)(v30 + 7448), v31, (unsigned int *)&v56, &v58);
    if ( (_DWORD)v56 == -1 )
      goto LABEL_51;
    if ( v58 == -1 )
      goto LABEL_51;
    v32 = *(_QWORD *)(v30 + 7528) + 16LL * (unsigned int)v56;
    v33 = *(_QWORD *)(v32 + 8);
    if ( !v33 )
      goto LABEL_51;
    v34 = *(_WORD *)(v33 + 2LL * v58);
    if ( v34 )
      *(_WORD *)(v33 + 2LL * v58) = v34 - 1;
    if ( v34 == 1 )
    {
      if ( (_DWORD)v59 )
      {
        v59 = (unsigned __int64)(unsigned int)*v31 << *(_BYTE *)(v30 + 492);
        if ( (*(_WORD *)v32)-- == 1 )
        {
          ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v32 + 8));
          *(_QWORD *)(v32 + 8) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v30 + 7448));
        v48 = *(_QWORD *)(v30 + 48);
        if ( v48 )
        {
          v49 = *(_QWORD *)(v48 + 264);
          if ( v49 )
            CcUnmapFileOffsetFromSystemCache(v49, &v59, 0x40000LL, 0LL);
        }
      }
      else
      {
        --*(_WORD *)v32;
        NtfsMftViewAddToDelayedUnmap(v30, v31);
      }
    }
    else
    {
LABEL_51:
      ExReleaseFastMutex((PFAST_MUTEX)(v30 + 7448));
    }
  }
  v35 = *(volatile signed __int32 **)(*a2 + 208);
  if ( v35 )
  {
    *(_QWORD *)(*a2 + 208) = 0LL;
    v36 = _InterlockedExchangeAdd(v35, 0xFFFFFFFF);
    v37 = v36 <= 1;
    v38 = v36 - 1;
    if ( v37 )
    {
      if ( v38 )
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)v35, 0);
    }
  }
  v39 = *a2;
  if ( *(_QWORD *)(*a2 + 120) )
  {
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v39 + 96), *a2 + 120, 0LL);
    v39 = *a2;
  }
  v40 = (unsigned __int16 *)NtfsAddStructToRollbackList(v21, 1827LL, v39, 0LL);
  if ( v40 )
    NtfsProcessRollbackStruct((__int64)v21, v40, 16);
  v41 = (_QWORD *)v21[17];
  if ( v21 != v41 )
  {
    v50 = (unsigned __int16 *)NtfsAddStructToRollbackList(v41, 1827LL, *a2, 0LL);
    if ( v50 )
      NtfsProcessRollbackStruct(v21[17], v50, 16);
  }
  v42 = *a2;
  v43 = *(_QWORD *)(*a2 + 320);
  if ( v43 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v43 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*a2 + 320) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(*a2 + 320));
    *(_QWORD *)(*a2 + 320) = 0LL;
    v42 = *a2;
  }
  if ( !v8 )
  {
    v44 = *(_BYTE **)(v42 + 304);
    if ( v44 )
    {
      *v44 = 1;
      v42 = *a2;
    }
  }
  if ( (*(_DWORD *)(v42 + 4) & 4) == 0 )
  {
    FsRtlTeardownPerFileContexts((PVOID *)(v42 + 336));
    v42 = *a2;
  }
  v45 = *(_DWORD *)(v42 + 4);
  if ( v8 )
  {
    *(_DWORD *)(v42 + 4) = v45 | 0x4000000;
  }
  else if ( (v45 & 2) != 0 )
  {
    ExFreePoolWithTag((PVOID)v42, 0);
  }
  else if ( (v45 & 0x400) != 0 )
  {
    ++dword_1C00B0B1C;
    if ( ExQueryDepthSList(&NtfsFcbIndexLookasideList) >= (unsigned __int16)word_1C00B0B10 )
    {
      ++dword_1C00B0B20;
      ((void (__fastcall *)(__int64))qword_1C00B0B38)(v42);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsFcbIndexLookasideList, (PSLIST_ENTRY)v42);
    }
  }
  else
  {
    ++dword_1C00B0B9C;
    if ( ExQueryDepthSList(&NtfsFcbDataLookasideList) < (unsigned __int16)word_1C00B0B90 )
    {
      ExpInterlockedPushEntrySList(&NtfsFcbDataLookasideList, (PSLIST_ENTRY)v42);
    }
    else
    {
      ++dword_1C00B0BA0;
      ((void (__fastcall *)(__int64))qword_1C00B0BB8)(v42);
    }
  }
  *a2 = 0LL;
}
