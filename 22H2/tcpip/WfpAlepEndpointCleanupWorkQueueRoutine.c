/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007B460
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0046D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004ECC0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C007B818 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C007B55C (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C007BE40 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C007BE64 (SetEndpointLooseFiltering.c)
 *     SetEndpointStateful @ 0x1C007BE90 (SetEndpointStateful.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013D2B8 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  KSPIN_LOCK *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  KSPIN_LOCK v8; // rcx
  _QWORD **v9; // rdi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _SLIST_ENTRY *v12; // rcx
  bool v13; // zf
  __int64 result; // rax
  struct _LOCK_STATE_EX v15; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v15.OldIrql = 0;
  v15.Flags = 0;
  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 78;
    SetEndpointStateful(v3, 0LL);
    SetEndpointLooseFiltering(v5, v4);
    SetEndpointLocalOnlyFiltering(v7, v6);
    while ( !(unsigned __int8)WfpAlepFreeRemoteEndpointsForEndpointContext(v3) )
      ;
    v8 = v3[92];
    if ( v8 )
    {
      WfpAleDecrementWaitRef(v8 + 104);
      v3[92] = 0LL;
    }
    v9 = (_QWORD **)(v3 + 74);
    while ( *v9 != v9 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v15);
      v10 = *v9;
      if ( *v9 != v9 )
      {
        v11 = *v10;
        if ( (_QWORD **)v10[1] != v9 || *(_QWORD **)(v11 + 8) != v10 )
          __fastfail(3u);
        *v9 = (_QWORD *)v11;
        *(_QWORD *)(v11 + 8) = v9;
        v12 = (_SLIST_ENTRY *)(v10 - 1);
        v13 = *((_BYTE *)v10 - 8) == 0;
        *((_BYTE *)v10 + 96) = 0;
        if ( v13 )
        {
          LOBYTE(v12->Next) = 1;
          WfpAlepReleasePeerInformation(v12);
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v15);
    }
    result = WfpAleDecrementWaitRef((__int64)(v3 + 13));
  }
  while ( a1 );
  return result;
}
