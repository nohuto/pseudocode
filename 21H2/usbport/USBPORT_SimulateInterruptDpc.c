/*
 * XREFs of USBPORT_SimulateInterruptDpc @ 0x1C0013630
 * Callers:
 *     USBPORT_SimulateInterruptDpcHighRes @ 0x1C00137B0 (USBPORT_SimulateInterruptDpcHighRes.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0013490 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013710 (USBPORT_Core_GetIoRequestFromObject.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003DB80 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003EA4C (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_SimulateInterruptDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rdi
  __int64 *v6; // rbx
  const wchar_t *v7; // r9
  const wchar_t *v8; // rax
  __int64 v9; // rdx
  unsigned __int16 v10; // cx
  __int64 TimeStampInMicroSeconds; // [rsp+48h] [rbp-30h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-20h]

  TimeStampInMicroSeconds = 0LL;
  v12 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v5 = DeferredContext[8];
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, DeferredContext[8], 0x4F444648uLL, 0LL);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v5 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v5 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 1880));
  }
  v6 = (__int64 *)_InterlockedExchange64((volatile __int64 *)(v5 + 5232), 0LL);
  USBPORT_Core_GetIoRequestFromObject(v6[2], v6);
  USBPORT_Core_DecIoRequestCount(v6[2], v6, 0);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v12 = USBPort_GetTimeStampInMicroSeconds();
    v7 = L"SIMULATEDPC";
    v13 = v12 - TimeStampInMicroSeconds;
    v8 = L"SIMULATEDPC";
    v9 = 0x7FFFLL;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v9;
    }
    while ( v9 );
    if ( v9 )
    {
      v10 = 2 * (v9 != 0 ? 0x7FFF - v9 : 0);
    }
    else
    {
      LODWORD(v7) = 0;
      v10 = 0;
    }
    if ( v9 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        0x7FFF - v9,
        (_DWORD)v7,
        v10);
  }
}
