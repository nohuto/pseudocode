/*
 * XREFs of WfpAlepSecureSocketDeleteComplete @ 0x1C0135110
 * Callers:
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C0135008 (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAlepSecureSocketDeleteComplete(PSLIST_ENTRY ListEntry)
{
  __int64 result; // rax
  unsigned int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rbx

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[1], 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v4 = *((_QWORD *)socketQueuePPLookasideList + 4);
    v5 = (unsigned int)(*(_DWORD *)socketQueuePPLookasideList - 1);
    if ( v3 < *(_DWORD *)socketQueuePPLookasideList )
      v5 = v3;
    v6 = *(_QWORD *)(v4 + 8 * v5);
    if ( !*(_BYTE *)(v6 + 112) )
      PplpLazyInitializeLookasideList((__int64)socketQueuePPLookasideList, *(_QWORD *)(v4 + 8 * v5));
    ++*(_DWORD *)(v6 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v6) < *(_WORD *)(v6 + 16) )
    {
      return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v6, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v6 + 32);
      return (*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v6 + 56))(ListEntry, v6);
    }
  }
  return result;
}
