/*
 * XREFs of IppUpdatePathNotificationAtPassiveLevel @ 0x1C0159190
 * Callers:
 *     IppUpdatePathNotification @ 0x1C0159040 (IppUpdatePathNotification.c)
 *     IppUpdatePathNotificationWorker @ 0x1C0159360 (IppUpdatePathNotificationWorker.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     IppFillPathInformation @ 0x1C002BB40 (IppFillPathInformation.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x1C005DA34 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 *     IppDereferenceNlClient @ 0x1C00855F4 (IppDereferenceNlClient.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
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
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 456), NewIrql);
  for ( i = *(_QWORD **)(v3 + 472); i != (_QWORD *)(v3 + 472); i = (_QWORD *)*i )
  {
    v6 = i[3];
    if ( *(_QWORD *)(v6 + 96)
      && RoReferenceEx((volatile signed __int32 *)(*(i - 2) + 72LL * *(unsigned __int16 *)(v6 + 4) + 548)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 464));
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
      RtlAcquireReadLock((volatile signed __int32 *)(v3 + 456), NewIrql);
      IppDereferenceNlClient(i - 2);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 464));
  KeLowerIrql(NewIrql[0]);
  return KeReleaseMutex((PRKMUTEX)(v4 + 192), 0);
}
