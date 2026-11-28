/*
 * XREFs of _UcxControllerSetFailed @ 0x1C0008CD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     UsbDevice_Disconnect @ 0x1C0005AB0 (UsbDevice_Disconnect.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall UcxControllerSetFailed(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _UNKNOWN **result; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0028870);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 1012), 1, 0) )
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (_UNKNOWN **)WPP_RECORDER_SF_q(
                            (__int64)WPP_GLOBAL_Control->DeviceExtension,
                            4u,
                            1u,
                            0x27u,
                            (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
                            a2);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        1u,
        0x28u,
        (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
        a2);
    UsbDevice_Disconnect(*(_QWORD *)(*(_QWORD *)(v3 + 344) + 8LL), 0);
    return (_UNKNOWN **)StateMachineEngine_EventAdd((_QWORD *)(v3 + 504), 0xEBE40090);
  }
  return result;
}
