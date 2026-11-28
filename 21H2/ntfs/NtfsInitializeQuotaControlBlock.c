/*
 * XREFs of NtfsInitializeQuotaControlBlock @ 0x1C023B358
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C013D344 (NtfsMoveQuotaOwner.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 *     NtfsGetRemainingQuota @ 0x1C023B144 (NtfsGetRemainingQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C023C390 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C026F4A8 (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall NtfsInitializeQuotaControlBlock(__int64 a1, int a2)
{
  struct _FAST_MUTEX *v4; // rsi
  _DWORD *v5; // rdi
  _RTL_AVL_TABLE *v6; // r14
  volatile signed __int32 *inserted; // rax
  struct _KEVENT *PoolWithTag; // rbx
  PVOID NodeOrParent; // [rsp+38h] [rbp-30h] BYREF
  volatile signed __int32 *v11; // [rsp+40h] [rbp-28h]
  _DWORD *v12; // [rsp+48h] [rbp-20h]
  BOOLEAN NewElement; // [rsp+80h] [rbp+18h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+88h] [rbp+20h] BYREF

  NewElement = 0;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v4 = (struct _FAST_MUTEX *)(a1 + 4632);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4632));
  v5 = *(_DWORD **)(a1 + 4704);
  v12 = v5;
  v5[1] = a2;
  v6 = (_RTL_AVL_TABLE *)(a1 + 4528);
  inserted = (volatile signed __int32 *)RtlLookupElementGenericTableFullAvl(
                                          (PRTL_AVL_TABLE)(a1 + 4528),
                                          v5,
                                          &NodeOrParent,
                                          &SearchResult);
  v11 = inserted;
  if ( !inserted )
  {
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x5166744Eu);
    PoolWithTag->Header.LockNV = 1;
    PoolWithTag->Header.WaitListHead.Flink = 0LL;
    LODWORD(PoolWithTag->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(PoolWithTag + 1, SynchronizationEvent, 0);
    inserted = (volatile signed __int32 *)RtlInsertElementGenericTableFullAvl(
                                            v6,
                                            v5,
                                            0x68u,
                                            &NewElement,
                                            NodeOrParent,
                                            SearchResult);
    v11 = inserted;
    *((_QWORD *)inserted + 5) = PoolWithTag;
  }
  _InterlockedIncrement(inserted + 3);
  KeReleaseGuardedMutex(v4);
  return v11;
}
