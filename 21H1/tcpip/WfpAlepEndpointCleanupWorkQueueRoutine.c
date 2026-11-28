/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C001FFA0
 * Callers:
 *     WfpAleEndpointTeardownHandler @ 0x1C001FEB8 (WfpAleEndpointTeardownHandler.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C005D960 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0020020 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C0020290 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C00202B4 (SetEndpointLooseFiltering.c)
 *     SetEndpointStateful @ 0x1C00202E0 (SetEndpointStateful.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013ED8C (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  KSPIN_LOCK *v3; // rdi
  _QWORD **v4; // rbx
  __int64 result; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _SLIST_ENTRY *v8; // rcx
  bool v9; // zf
  struct _LOCK_STATE_EX v10; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 78;
    SetEndpointStateful(v3, 0LL);
    SetEndpointLooseFiltering();
    SetEndpointLocalOnlyFiltering();
    while ( !(unsigned __int8)WfpAlepFreeRemoteEndpointsForEndpointContext(v3) )
      ;
    v4 = (_QWORD **)(v3 + 74);
    while ( *v4 != v4 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v10);
      v6 = *v4;
      if ( *v4 != v4 )
      {
        v7 = *v6;
        if ( (_QWORD **)v6[1] != v4 || *(_QWORD **)(v7 + 8) != v6 )
          __fastfail(3u);
        *v4 = (_QWORD *)v7;
        *(_QWORD *)(v7 + 8) = v4;
        v8 = (_SLIST_ENTRY *)(v6 - 1);
        v9 = *((_BYTE *)v6 - 8) == 0;
        *((_BYTE *)v6 + 96) = 0;
        if ( v9 )
        {
          LOBYTE(v8->Next) = 1;
          WfpAlepReleasePeerInformation(v8);
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v10);
    }
    result = WfpAleDecrementWaitRef(v3 + 13);
  }
  while ( a1 );
  return result;
}
