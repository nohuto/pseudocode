/*
 * XREFs of InitalizeClientGlobals @ 0x1C01B451C
 * Callers:
 *     PtSocketClientInitialize @ 0x1C01B4A90 (PtSocketClientInitialize.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     FseWskStartWorkQueue @ 0x1C01B6AC4 (FseWskStartWorkQueue.c)
 *     FseWskStopWorkQueue @ 0x1C01B6B80 (FseWskStopWorkQueue.c)
 *     CreatePartition @ 0x1C01B6EB4 (CreatePartition.c)
 *     CreateListeningSocketContext @ 0x1C01B73F4 (CreateListeningSocketContext.c)
 */

__int64 InitalizeClientGlobals()
{
  char v0; // si
  GUID *v1; // rdi
  int started; // ebx
  PVOID v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *PoolWithTag; // rax
  char *v9; // rbx
  __int64 v10; // rdx

  v0 = 0;
  switch ( g_PortTrackerMode )
  {
    case 1:
      v1 = &GUID_FSE_PARENT_PARTITION_XBOX;
      break;
    case 2:
      v1 = (GUID *)&HV_GUID_PARENT;
      break;
    case 4:
      v1 = (GUID *)&HV_GUID_LOOPBACK;
      break;
    default:
      started = -1073741811;
      goto LABEL_6;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x80uLL, 0x6C477346u);
  gPtClientGlobals = PoolWithTag;
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  memset(PoolWithTag, 0, 0x80uLL);
  started = FseWskStartWorkQueue(v9 + 48);
  if ( started >= 0 )
  {
    v0 = 1;
    started = CreatePartition(v1, v10, (char *)gPtClientGlobals + 48, (char *)gPtClientGlobals + 112);
    if ( started >= 0 )
    {
      started = CreateListeningSocketContext((char *)gPtClientGlobals + 48, (char *)gPtClientGlobals + 120);
      if ( started >= 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)gPtClientGlobals + 15) + 8LL), 1u);
        return (unsigned int)started;
      }
    }
  }
LABEL_6:
  if ( gPtClientGlobals )
  {
    if ( v0 )
      FseWskStopWorkQueue((char *)gPtClientGlobals + 48);
    v3 = gPtClientGlobals;
    v4 = *((_QWORD *)gPtClientGlobals + 14);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 104) + 8LL;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5, 0xFFFFFFFF) == 1 )
        (*(void (**)(void))(v5 + 8))();
      v6 = *((_QWORD *)gPtClientGlobals + 14) + 88LL;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF) == 1 )
        (*(void (**)(void))(v6 + 8))();
      v3 = gPtClientGlobals;
      *((_QWORD *)gPtClientGlobals + 14) = 0LL;
    }
    ExFreePoolWithTag(v3, 0x6C477346u);
    gPtClientGlobals = 0LL;
  }
  return (unsigned int)started;
}
