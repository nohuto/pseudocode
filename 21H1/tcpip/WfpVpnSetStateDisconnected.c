/*
 * XREFs of WfpVpnSetStateDisconnected @ 0x1C013D154
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C007E420 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall WfpVpnSetStateDisconnected(_QWORD *a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  _OWORD *v6; // r8
  __int64 v7; // r8
  _DWORD v9[16]; // [rsp+20h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+80h] [rbp+20h] BYREF
  _OWORD *v11; // [rsp+90h] [rbp+30h] BYREF

  v11 = 0LL;
  v4 = 0;
  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  memset(v9, 0, sizeof(v9));
  *a1 = 0LL;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v10);
  vpnConnected = 0;
  if ( globalTriggerCount )
  {
    if ( a2 )
    {
      v5 = WfpPoolAllocNonPaged(0x10uLL, 0x6E707641u, &v11);
      v4 = v5;
      if ( !v5 )
      {
        v6 = v11;
        *v11 = 0LL;
        *((_DWORD *)v6 + 2) = 0;
        if ( RoReferenceEx(&workItemRef) )
        {
          NetioInsertWorkQueue(&appTriggerWorkQueue, v7);
          v9[8] = globalTriggerCount;
          v9[0] = 11;
          FwppLogVpnEvent(v9);
        }
        else
        {
          WfpPoolFree((void **)&v11);
        }
      }
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v10);
  return v4;
}
