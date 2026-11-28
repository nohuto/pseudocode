/*
 * XREFs of WfpAlepAuthorizeReceiveCompletion @ 0x1C0138210
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C012F1F0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C012F4F0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01382E0 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeReceiveCompletion(PSLIST_ENTRY ListEntry, __int64 a2)
{
  _SLIST_ENTRY *Next; // rax
  __int64 v4; // r8
  unsigned int v5; // r8d
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rbx

  Next = ListEntry[1].Next;
  if ( Next )
    _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  WfpAlepAuthorizeCompletionCommon(ListEntry, a2);
  WfpAleFreeAleIpsecContext((__int64)(&ListEntry[5].Next + 1), 0LL, v4);
  WfpAleReleaseAsyncCompletionLocalContext((__int64)ListEntry[13].Next, (__int64)ListEntry[14].Next, 0);
  v5 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v6 = *((_QWORD *)authorizeContextPPLookasideList + 4);
  v7 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  if ( v5 < *(_DWORD *)authorizeContextPPLookasideList )
    v7 = v5;
  v8 = *(_QWORD *)(v6 + 8 * v7);
  if ( !*(_BYTE *)(v8 + 112) )
    PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v6 + 8 * v7));
  ++*(_DWORD *)(v8 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v8) < *(_WORD *)(v8 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, ListEntry);
  ++*(_DWORD *)(v8 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v8 + 56))(ListEntry, v8);
}
