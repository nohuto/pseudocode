/*
 * XREFs of WfpAlepTokenInformationCleanup @ 0x1C0049610
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpAleFree @ 0x1C00A590C (WfpAleFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     WfpAleReleaseTokenInformation @ 0x1C013BE18 (WfpAleReleaseTokenInformation.c)
 *     WfpHashtableRemove @ 0x1C014B09C (WfpHashtableRemove.c)
 */

PSLIST_ENTRY __fastcall WfpAlepTokenInformationCleanup(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rcx
  _DWORD **v4; // rax
  _QWORD *v5; // rsi
  PSLIST_ENTRY result; // rax
  _QWORD *v7; // rbx
  _SLIST_ENTRY *v8; // rbx
  void *v9; // rcx
  __int64 v10; // r8
  _SLIST_ENTRY *Next; // rbp
  unsigned int v12; // r8d
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdi
  unsigned int v16; // r8d
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rdi
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF
  _SLIST_ENTRY *v21; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v3 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v3 = 4;
  }
  WfpHashtableRemove(&gAleMasterHashTable, a1 + 72);
  if ( (*(_DWORD *)(a1 + 28) & 8) != 0 )
    WfpHashtableRemove(&gAleMasterHashTable, a1 + 96);
  if ( gWfpPerProContext )
  {
    v4 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v4 == 4 )
      **v4 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  v5 = (_QWORD *)(a1 + 120);
  if ( KeGetCurrentIrql() )
    return (PSLIST_ENTRY)NetioInsertWorkQueue(&tokenCleanupWorkQueue, v5);
  do
  {
    v7 = v5;
    v5 = (_QWORD *)*v5;
    v8 = (_SLIST_ENTRY *)(v7 - 15);
    v9 = (void *)*((_QWORD *)&v8[3].Next + 1);
    if ( v9 )
      ObCloseHandle(v9, 0);
    if ( v8[11].Next )
      WfpAleReleaseTokenInformation();
    v10 = *((_QWORD *)&v8[8].Next + 1);
    v21 = v8;
    if ( v10 )
    {
      WfpAleFree((*((_DWORD *)&v8[1].Next + 3) >> 1) & 1, fqbnAttributesLookasideList);
      *((_QWORD *)&v8[8].Next + 1) = 0LL;
    }
    Next = v8[8].Next;
    if ( Next )
    {
      v12 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v13 = *(_QWORD *)(packageIdLookasideList + 32);
      v14 = (unsigned int)(*(_DWORD *)packageIdLookasideList - 1);
      if ( v12 < *(_DWORD *)packageIdLookasideList )
        v14 = v12;
      v15 = *(_QWORD *)(v13 + 8 * v14);
      if ( !*(_BYTE *)(v15 + 112) )
        PplpLazyInitializeLookasideList(packageIdLookasideList, *(_QWORD *)(v13 + 8 * v14));
      ++*(_DWORD *)(v15 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, Next);
      }
      else
      {
        ++*(_DWORD *)(v15 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v15 + 56))(Next, v15);
      }
      v8[8].Next = 0LL;
    }
    if ( v8[10].Next )
    {
      WfpPoolFree(&v8[10]);
      v8[10].Next = 0LL;
    }
    if ( v8[12].Next )
    {
      WfpAleFree((*((_DWORD *)&v8[1].Next + 3) >> 4) & 1, tagsLookasideList);
      v8[12].Next = 0LL;
    }
    if ( (*((_DWORD *)&v8[1].Next + 3) & 1) != 0 )
    {
      v16 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v17 = *(_QWORD *)(tokenInformationLookasideList + 32);
      v18 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
      if ( v16 < *(_DWORD *)tokenInformationLookasideList )
        v18 = v16;
      v19 = *(_QWORD *)(v17 + 8 * v18);
      if ( !*(_BYTE *)(v19 + 112) )
        PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v17 + 8 * v18));
      ++*(_DWORD *)(v19 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v19) < *(_WORD *)(v19 + 16) )
      {
        result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, v8);
      }
      else
      {
        ++*(_DWORD *)(v19 + 32);
        result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v19 + 56))(v8, v19);
      }
    }
    else
    {
      result = (PSLIST_ENTRY)WfpPoolFree(&v21);
    }
  }
  while ( v5 );
  return result;
}
