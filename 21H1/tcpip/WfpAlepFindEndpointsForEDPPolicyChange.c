/*
 * XREFs of WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133E38
 * Callers:
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0133120 (WfpAleEDPPolicyChangedForProcess.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     RtlAcquireScalableWriteLock @ 0x1C007CC40 (RtlAcquireScalableWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 *     WPP_SF_qq @ 0x1C0132894 (WPP_SF_qq.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014CB60 (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAlepFindEndpointsForEDPPolicyChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  void *v4; // rcx
  __int64 v5; // r14
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v16; // [rsp+C8h] [rbp+48h] BYREF

  v16 = 0LL;
  v2 = 0LL;
  v15 = 0LL;
  v4 = endpointHandleTable;
  v5 = 0LL;
  memset(Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
    return v2;
  while ( 2 )
  {
    RtlAcquireScalableWriteLock((__int64)v4 + 384 * v5 + 64, &LockHandle);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + 384 * v5 + 384);
    RtlInitEnumerationHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    Enumerator[0] = v7;
    while ( (unsigned int)WfpHashtableIteratorGetNext(Enumerator, &v15) )
    {
      v8 = v15 - 520;
      if ( a1 )
      {
        v9 = *(_QWORD **)(v8 + 488);
        if ( v9 && *v9 == a1 && (*(_DWORD *)(*(_QWORD *)(v8 + 496) + 8LL) & 4) != 0 )
          goto LABEL_10;
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(v8 + 496) + 8LL) & 4) == 0 )
      {
LABEL_10:
        if ( WfpAleIncrementWaitRefEx(v8 + 104, 1) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x17u,
              (__int64)&WPP_a08c432f00fb386e4cb799676fe97bd9_Traceguids,
              v8,
              a1);
          }
          v2 = WfpPoolAllocNonPaged(0x18uLL, 0x41706465u, &v16);
          if ( v2 )
          {
            RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            WfpAleDecrementWaitRef(v8 + 104);
            WfpReportError(v2, (int)"WfpAlepFindEndpointsForEDPPolicyChange");
            return v2;
          }
          v10 = v16;
          v16[2] = v8;
          v11 = *(_QWORD **)(a2 + 8);
          if ( *v11 != a2 )
            __fastfail(3u);
          *v10 = a2;
          v10[1] = v11;
          *v11 = v10;
          *(_QWORD *)(a2 + 8) = v10;
        }
      }
    }
    RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = endpointHandleTable;
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 < *(_DWORD *)endpointHandleTable )
      continue;
    return v2;
  }
}
