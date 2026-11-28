/*
 * XREFs of Controller_HandleGetFrameNumberAndQpcForTimeSync @ 0x1C0019BF8
 * Callers:
 *     _UcxIoDeviceControl @ 0x1C000A7F0 (_UcxIoDeviceControl.c)
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0019430 (Controller_EvtDefaultIoDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_HandleGetFrameNumberAndQpcForTimeSync(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rax

  v2 = *(__int64 (__fastcall **)(_QWORD))(a1 + 288);
  if ( v2 )
    return v2(*(_QWORD *)(a1 + 40));
  else
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             3221225659LL);
}
