/*
 * XREFs of USBPORT_HcReset @ 0x1C0032F38
 * Callers:
 *     USBPORT_HcResetDpc @ 0x1C0033160 (USBPORT_HcResetDpc.c)
 *     USBPORT_HcResetWI @ 0x1C0033190 (USBPORT_HcResetWI.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000AE88 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C000AF00 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0013490 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_MpInterrupts @ 0x1C0018C20 (USBPORT_MpInterrupts.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     MPf_PostResetController @ 0x1C003139C (MPf_PostResetController.c)
 *     MPf_ReinitController @ 0x1C00314C8 (MPf_ReinitController.c)
 *     MPf_ResetController @ 0x1C00315D4 (MPf_ResetController.c)
 *     MPf_ResetControllerDontReinit @ 0x1C003169C (MPf_ResetControllerDontReinit.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0039EA4 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C0039FE0 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003DB80 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003EA4C (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_HcReset(__int64 a1, __int64 *a2, char a3)
{
  ULONG_PTR v6; // rbx
  __int64 *i; // rax
  int v8; // ecx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  const wchar_t *v11; // rax
  __int64 v12; // rdx
  unsigned __int16 v13; // cx
  KIRQL v15[8]; // [rsp+30h] [rbp-40h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h]
  __int64 TimeStampInMicroSeconds; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]

  v15[0] = 0;
  Interval.QuadPart = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v19 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  ++*(_DWORD *)(v6 + 5360);
  USBPORT_HcDisconnectRootHubPorts(a1);
  USBPORT_AcquireEpListLock(a1, v15);
  for ( i = *(__int64 **)(v6 + 4592); i != (__int64 *)(v6 + 4592); i = (__int64 *)*i )
  {
    v8 = *((_DWORD *)i + 8);
    if ( (v8 & 2) == 0 )
      *((_DWORD *)i + 8) = v8 | 0x800;
  }
  USBPORT_ReleaseEpListLock(a1, v15[0]);
  USBPORT_MpInterrupts(a1, 0);
  if ( a3 )
  {
    Interval.QuadPart = -100000LL;
    _InterlockedOr((volatile signed __int32 *)(v6 + 1324), 8u);
    KeDelayExecutionThread(0, 0, &Interval);
    KeFlushQueuedDpcs();
    MPf_ResetControllerDontReinit(v6);
    MPf_PostResetController(v6);
    MPf_ReinitController(v6);
    _InterlockedAnd((volatile signed __int32 *)(v6 + 1324), 0xFFFFFFF7);
  }
  else
  {
    MPf_ResetController(v6);
  }
  USBPORT_MpInterrupts(a1, 1);
  USBPORT_HcReconnectRootHubPorts(a1);
  USBPORT_Core_DecIoRequestCount(a1, a2, 1);
  LOBYTE(v9) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v9) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v9 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v19 = USBPort_GetTimeStampInMicroSeconds();
        v10 = L"HCRESETDPC";
        v20 = v19 - TimeStampInMicroSeconds;
        v11 = L"HCRESETDPC";
        v12 = 0x7FFFLL;
        v17 = 0LL;
        do
        {
          if ( !*v11 )
            break;
          ++v11;
          --v12;
        }
        while ( v12 );
        v9 = -v12;
        if ( v12 )
        {
          v13 = 2 * (v12 != 0 ? 0x7FFF - v12 : 0);
        }
        else
        {
          LODWORD(v10) = DWORD2(v17);
          v13 = v17;
        }
        if ( v12 )
          LOBYTE(v9) = USBPORT_EtwWriteCodeExecutionTime(
                         a1,
                         (unsigned int)&TimeStampInMicroSeconds,
                         0x7FFF - (int)v12,
                         (_DWORD)v10,
                         v13);
      }
    }
  }
  return v9;
}
