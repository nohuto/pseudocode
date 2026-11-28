/*
 * XREFs of IppUpdatePathNotificationAtPassiveLevel @ 0x1C015ABC0
 * Callers:
 *     IppUpdatePathNotification @ 0x1C015AA70 (IppUpdatePathNotification.c)
 *     IppUpdatePathNotificationWorker @ 0x1C015AD90 (IppUpdatePathNotificationWorker.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x1C0021470 (IppDereferenceNlClient.c)
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     IppFillPathInformation @ 0x1C0029D30 (IppFillPathInformation.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x1C006C39C (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

LONG __fastcall IppUpdatePathNotificationAtPassiveLevel(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // r15
  _QWORD *i; // rbx
  __int64 v6; // rax
  _DWORD *v7; // rsi
  KIRQL NewIrql[16]; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD v10[18]; // [rsp+40h] [rbp-D8h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  memset(v10, 0, sizeof(v10));
  NewIrql[0] = 0;
  KeWaitForSingleObject((PVOID)(v4 + 192), Executive, 0, 0, 0LL);
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 448), NewIrql);
  for ( i = *(_QWORD **)(v3 + 464); i != (_QWORD *)(v3 + 464); i = (_QWORD *)*i )
  {
    v6 = i[3];
    if ( *(_QWORD *)(v6 + 96)
      && RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                 + 532LL
                                                 + ((unsigned __int64)*(unsigned __int16 *)(v6 + 4) << 6))) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 456));
      KeLowerIrql(NewIrql[0]);
      v10[0] = i[2];
      v10[15] = IppGetNextHopFromPath(a2);
      v7 = (_DWORD *)v10[15];
      IppFillPathInformation(a2, 0LL, (__int64)&v10[1], 0LL);
      (*(void (__fastcall **)(_QWORD *))(i[3] + 96LL))(v10);
      if ( v7 )
      {
        if ( *v7 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v7);
        }
        else if ( *v7 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v7);
        }
      }
      RtlAcquireReadLock((volatile signed __int32 *)(v3 + 448), NewIrql);
      IppDereferenceNlClient(i - 2);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 456));
  KeLowerIrql(NewIrql[0]);
  return KeReleaseMutex((PRKMUTEX)(v4 + 192), 0);
}
