/*
 * XREFs of WfpAleFreeTokenInformation @ 0x1C001AA90
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0065934 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C00A7080 (WfpAleTokenCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     WfpAleFree @ 0x1C00A8B30 (WfpAleFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAleFreeTokenInformation(__int64 a1)
{
  PSLIST_ENTRY v1; // rbx
  _SLIST_ENTRY *Next; // rsi
  unsigned int v3; // r8d
  unsigned int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdi
  unsigned int v8; // r8d
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp+8h] BYREF

  ListEntry = (PSLIST_ENTRY)a1;
  v1 = (PSLIST_ENTRY)a1;
  if ( *(_QWORD *)(a1 + 136) )
  {
    WfpAleFree((*(_DWORD *)(a1 + 28) >> 1) & 1, fqbnAttributesLookasideList);
    *((_QWORD *)&v1[8].Next + 1) = 0LL;
  }
  Next = v1[8].Next;
  if ( Next )
  {
    v3 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v4 = *(_DWORD *)packageIdLookasideList - 1;
    if ( v3 < *(_DWORD *)packageIdLookasideList )
      v4 = v3;
    v5 = v4;
    v6 = *(_QWORD *)(packageIdLookasideList + 32);
    v7 = *(_QWORD *)(v6 + 8 * v5);
    if ( !*(_BYTE *)(v7 + 112) )
      PplpLazyInitializeLookasideList(packageIdLookasideList, *(_QWORD *)(v6 + 8 * v5));
    ++*(_DWORD *)(v7 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, Next);
    }
    else
    {
      ++*(_DWORD *)(v7 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v7 + 56))(Next, v7);
    }
    v1[8].Next = 0LL;
    v1 = ListEntry;
  }
  if ( v1[10].Next )
  {
    WfpPoolFree(&v1[10]);
    v1[10].Next = 0LL;
  }
  if ( v1[12].Next )
  {
    WfpAleFree((*((_DWORD *)&v1[1].Next + 3) >> 4) & 1, tagsLookasideList);
    v1[12].Next = 0LL;
  }
  if ( (*((_DWORD *)&v1[1].Next + 3) & 1) == 0 )
    return (PSLIST_ENTRY)WfpPoolFree(&ListEntry);
  v8 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v9 = *(_DWORD *)tokenInformationLookasideList - 1;
  if ( v8 < *(_DWORD *)tokenInformationLookasideList )
    v9 = v8;
  v10 = v9;
  v11 = *(_QWORD *)(tokenInformationLookasideList + 32);
  v12 = *(_QWORD *)(v11 + 8 * v10);
  if ( !*(_BYTE *)(v12 + 112) )
    PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v11 + 8 * v10));
  ++*(_DWORD *)(v12 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v12) < *(_WORD *)(v12 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, ListEntry);
  ++*(_DWORD *)(v12 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v12 + 56))(ListEntry, v12);
}
