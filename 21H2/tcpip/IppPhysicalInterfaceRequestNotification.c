/*
 * XREFs of IppPhysicalInterfaceRequestNotification @ 0x1C017B570
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C00445D8 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1C017AEA0 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B088 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C017B440 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C003345C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 */

__int64 __fastcall IppPhysicalInterfaceRequestNotification(__int64 a1, __int64 a2)
{
  __int64 v5; // rdi
  char *PoolWithTag; // rax
  char *v7; // rdx
  __int64 v8; // r8
  _OWORD *v9; // rcx
  _OWORD *v10; // rax
  __int128 v11; // xmm1

  if ( !RoReferenceEx((volatile signed __int32 *)(a2 + 19528)) )
    return 3221225473LL;
  v5 = *(_QWORD *)(a2 + 19520);
  if ( !RoReferenceEx((volatile signed __int32 *)(v5 + 272)) )
  {
LABEL_4:
    IppDereferenceNsiClientContext(a2);
    return 3221225473LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x138uLL, 0x676E7049u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 272), 0xFFFFFFFE);
    goto LABEL_4;
  }
  v8 = 2LL;
  *((_QWORD *)PoolWithTag + 1) = a2;
  v9 = PoolWithTag + 16;
  v10 = (_OWORD *)(a1 + 80);
  do
  {
    *v9 = *v10;
    v9[1] = v10[1];
    v9[2] = v10[2];
    v9[3] = v10[3];
    v9[4] = v10[4];
    v9[5] = v10[5];
    v9[6] = v10[6];
    v9 += 8;
    v11 = v10[7];
    v10 += 8;
    *(v9 - 1) = v11;
    --v8;
  }
  while ( v8 );
  *v9 = *v10;
  *((_QWORD *)v9 + 2) = *((_QWORD *)v10 + 2);
  *(_OWORD *)(v7 + 296) = *(_OWORD *)(a1 + 360);
  NetioInsertWorkQueue(a2 + 22720, v7);
  return 0LL;
}
