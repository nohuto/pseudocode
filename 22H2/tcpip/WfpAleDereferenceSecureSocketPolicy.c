/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy @ 0x1C00467FC
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C004728C (WfpAlepSetSecurity.c)
 *     WfpAlepEndpointCleanup @ 0x1C00525F0 (WfpAlepEndpointCleanup.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0058008 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0083BC0 (WfpAleFreeRemoteEndpoint.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C00468C4 (WfpAleReleaseCredentialInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     WfpAlepDeactivateFilters @ 0x1C0132D54 (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0132EE0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAleDereferenceSecureSocketPolicy(char *ListEntry)
{
  _SLIST_ENTRY *v2; // rcx
  __int64 result; // rax
  unsigned int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  _OWORD *v9; // rcx
  _OWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_SLIST_ENTRY *)*((_QWORD *)ListEntry + 14);
  if ( v2 )
    WfpAleReleaseCredentialInformation(v2);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)ListEntry, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v10 = 0LL;
    if ( ListEntry[4] )
    {
      v8 = WfpAlepDeactivateFilters(ListEntry);
      if ( v8 || (v8 = WfpAllocateFromPerProcessorLookasideList(socketQueuePPLookasideList, &v10)) != 0 )
      {
        WfpReportError(v8, (int)"WfpAlepSecureSocketDelete");
      }
      else
      {
        v9 = v10;
        *v10 = 0LL;
        v9[1] = 0LL;
        v9[2] = 0LL;
        *((_QWORD *)v9 + 6) = 0LL;
        *(_DWORD *)v9 = 2;
        *(_OWORD *)((char *)v9 + 24) = *(_OWORD *)(ListEntry + 12);
        *(_OWORD *)((char *)v9 + 40) = *(_OWORD *)(ListEntry + 28);
        *((_DWORD *)v9 + 4) = 1;
        if ( KeGetCurrentIrql() )
          NetioInsertWorkQueue(&policyUpdateWorkQueue, (char *)v9 + 8);
        else
          WfpAlepPolicyUpdateWorkQueueRoutine((char *)v9 + 8);
      }
    }
    v4 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v5 = *((_QWORD *)socketPolicyPPLookasideList + 4);
    v6 = (unsigned int)(*(_DWORD *)socketPolicyPPLookasideList - 1);
    if ( v4 < *(_DWORD *)socketPolicyPPLookasideList )
      v6 = v4;
    v7 = *(_QWORD *)(v5 + 8 * v6);
    if ( !*(_BYTE *)(v7 + 112) )
      PplpLazyInitializeLookasideList(socketPolicyPPLookasideList, *(_QWORD *)(v5 + 8 * v6));
    ++*(_DWORD *)(v7 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
    {
      return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, (PSLIST_ENTRY)ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v7 + 32);
      return (*(__int64 (__fastcall **)(char *, __int64))(v7 + 56))(ListEntry, v7);
    }
  }
  return result;
}
