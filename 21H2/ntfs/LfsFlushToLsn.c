/*
 * XREFs of LfsFlushToLsn @ 0x1C01463D0
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsFlushLsnStreams @ 0x1C01449FC (NtfsFlushLsnStreams.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsStopLogFile @ 0x1C016B35C (NtfsStopLogFile.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D3B8 (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrCheckpoint @ 0x1C018773C (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01888E4 (TxfMakeRmLive.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01AAB20 (TxfMarkObjectAsClfsLog.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AC624 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0268524 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfTransMgrAbort @ 0x1C027D094 (TxfTransMgrAbort.c)
 * Callees:
 *     LfsFlushDiskCache @ 0x1C001EC2C (LfsFlushDiskCache.c)
 *     LfsReleaseLch @ 0x1C001FBCC (LfsReleaseLch.c)
 *     LfsFlushLfcbOnNewStack @ 0x1C001FC08 (LfsFlushLfcbOnNewStack.c)
 *     LfsReleaseLfcb @ 0x1C00214EC (LfsReleaseLfcb.c)
 *     LfsFlushToLsnPriv @ 0x1C0146A78 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsFlushToLsn(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  KPRIORITY v5; // r12d
  __int64 *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 *v9; // r13
  __int64 v10; // rcx
  int v11; // eax
  char v12; // r13
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  struct _ERESOURCE *v15; // rcx
  signed __int32 v16; // eax
  struct _KEVENT *v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-B8h]
  __int64 v20; // [rsp+58h] [rbp-90h]
  __int128 v21; // [rsp+68h] [rbp-80h] BYREF
  _BYTE Event[32]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v23; // [rsp+98h] [rbp-50h]
  PKTHREAD CurrentThread; // [rsp+A0h] [rbp-48h]
  char v25; // [rsp+F0h] [rbp+8h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+100h] [rbp+18h]
  unsigned int v28; // [rsp+108h] [rbp+20h]

  v2 = a2;
  v28 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v25 = qword_1C00965B8 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v4 = *(_QWORD *)(a1 + 24);
  v19 = v4;
  v20 = v4;
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v4 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v4 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      v21 = 0LL;
      memset(Event, 0, sizeof(Event));
      v23 = 0LL;
      v5 = 0;
      v6 = *(__int64 **)(v4 + 200);
      v7 = a2;
      if ( a2 > *v6 )
        v2 = *v6;
      KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
      *(_QWORD *)&Event[24] = v2;
      v8 = v4 + 456;
      v9 = (__int64 *)(v4 + 456);
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v4 + 456));
      while ( 1 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v8 + 120LL));
        v10 = *v9;
        if ( v2 <= *(_QWORD *)(v4 + 280) )
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 120));
          goto LABEL_12;
        }
        if ( *(_DWORD *)(v10 + 176) )
        {
          v13 = *(_QWORD **)(v4 + 472);
          v12 = 0;
          while ( v13 != (_QWORD *)(v4 + 472) && v13[5] <= v2 )
            v13 = (_QWORD *)*v13;
          v14 = (_QWORD *)v13[1];
          if ( (_QWORD *)*v14 != v13 )
            __fastfail(3u);
          *(_QWORD *)&v21 = v13;
          *((_QWORD *)&v21 + 1) = v14;
          *v14 = &v21;
          v13[1] = &v21;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)v8 + 176LL) = 1;
          *(_QWORD *)(v19 + 504) = KeGetCurrentThread();
          v12 = 1;
          CurrentThread = KeGetCurrentThread();
          v5 = KeSetPriorityThread(CurrentThread, 16);
          PsEnterPriorityRegion();
          v7 = a2;
          v4 = v19;
        }
        v8 = v4 + 456;
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 456) + 120LL));
        if ( v12 )
          break;
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 464));
        LfsReleaseLfcb(v19);
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        v9 = (__int64 *)(v20 + 456);
        v15 = *(struct _ERESOURCE **)(v20 + 456);
        if ( IsResourceAcquiredExclusiveLite )
          ExAcquireResourceExclusiveLite(v15, 1u);
        else
          ExAcquireResourceSharedLite(v15, 1u);
        v16 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 464));
        v4 = v19;
        if ( !v16 )
        {
          v17 = *(struct _KEVENT **)(v19 + 608);
          if ( v17 )
            KeSetEvent(v17, 0, 0);
        }
        v7 = a2;
      }
      LfsFlushLfcbOnNewStack(v4, v2, 0, v25);
      PsLeavePriorityRegion();
      if ( v5 != 16 )
      {
        KeSetPriorityThread(KeGetCurrentThread(), v5);
        v7 = a2;
        v4 = v19;
      }
LABEL_12:
      if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
        v7 = *(_QWORD *)(v4 + 280);
      if ( v7 > *(_QWORD *)(v4 + 296) )
      {
        if ( v25 )
        {
          *(_QWORD *)(v4 + 296) = *(_QWORD *)(v4 + 280);
        }
        else
        {
          LfsFlushToLsnPriv(v4, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0LL);
          v11 = LfsFlushDiskCache(a1, v7);
          v4 = *(_QWORD *)(a1 + 24);
          if ( v11 < 0 )
          {
            if ( !v4 )
              goto LABEL_42;
            ++*(_DWORD *)(v4 + 364);
          }
        }
      }
    }
    if ( v4 )
      v28 = *(_DWORD *)(v4 + 560);
  }
LABEL_42:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v28;
}
