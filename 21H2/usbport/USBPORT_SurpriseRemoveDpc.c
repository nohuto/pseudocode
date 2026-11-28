/*
 * XREFs of USBPORT_SurpriseRemoveDpc @ 0x1C00338B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013710 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014844 (USBPORT_Core_FreeIoRequest.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003DB80 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003EA4C (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_SurpriseRemoveDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        _QWORD *SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v6; // rbx
  const wchar_t *v7; // r9
  const wchar_t *v8; // rax
  __int64 v9; // rdx
  unsigned __int16 v10; // cx
  __int64 TimeStampInMicroSeconds; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int64 v13; // [rsp+50h] [rbp-28h]

  TimeStampInMicroSeconds = 0LL;
  v12 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v6 = DeferredContext[8];
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v6 + 1024));
  USBPORT_Core_GetIoRequestFromObject(SystemArgument1[2], (__int64)SystemArgument1);
  USBPORT_Core_FreeIoRequest(SystemArgument1);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v12 = USBPort_GetTimeStampInMicroSeconds();
    v7 = L"SURPRISEREMOVEDPC";
    v13 = v12 - TimeStampInMicroSeconds;
    v8 = L"SURPRISEREMOVEDPC";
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
