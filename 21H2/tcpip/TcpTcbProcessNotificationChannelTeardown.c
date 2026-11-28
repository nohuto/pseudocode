/*
 * XREFs of TcpTcbProcessNotificationChannelTeardown @ 0x1C01075C4
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00017E0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C000182C (TcpTcbProcessNotificationChannelSetup.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Feature_822760760__private_IsEnabledDeviceUsage @ 0x1C00A808C (Feature_822760760__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0100D2C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpTcbProcessNotificationChannelTeardown(PKSPIN_LOCK SpinLock, _BYTE *P)
{
  KIRQL v4; // al
  char v5; // di
  KIRQL v6; // bl
  unsigned int ProcessId; // eax
  KSPIN_LOCK v8; // rcx
  struct _KEVENT *v9; // rbp
  KIRQL v10; // al
  _QWORD v11[8]; // [rsp+50h] [rbp-78h] BYREF
  GUID v12; // [rsp+90h] [rbp-38h] BYREF

  memset(v11, 0, sizeof(v11));
  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = P[32];
  v6 = v4;
  P[32] = v5 | 2;
  ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[91]);
  v8 = SpinLock[4];
  v9 = (struct _KEVENT *)*((_QWORD *)P + 5);
  *((_QWORD *)P + 5) = 0LL;
  v11[0] = v8;
  LODWORD(v11[3]) = ProcessId;
  KeReleaseSpinLock(SpinLock, v6);
  if ( (v5 & 2) == 0 )
  {
    if ( dword_1C01FFDA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0207DE7 & 4) != 0 )
    {
      *(_QWORD *)v12.Data4 = 0LL;
      *(_QWORD *)&v12.Data1 = SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DETACH_NOTIFICATION_CHANNEL,
        &v12,
        (__int64)SpinLock,
        SpinLock[4],
        *((_DWORD *)SpinLock + 27),
        0,
        v9 != 0LL,
        0,
        0);
    }
    NetioNcmTlObjectRequest(v11, 1LL);
  }
  if ( v9 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    SpinLock[4] = 0LL;
    KeReleaseSpinLock(SpinLock, v10);
    NetioNcmTlObjectRequest(v11, 4LL);
    if ( !(unsigned int)Feature_822760760__private_IsEnabledDeviceUsage() )
      ExFreePoolWithTag(P, 0);
    KeSetEvent(v9, 0, 0);
  }
}
