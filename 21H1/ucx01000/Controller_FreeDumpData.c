/*
 * XREFs of Controller_FreeDumpData @ 0x1C00198D8
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000CD20 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_FreeDumpData(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(_QWORD); // rax
  unsigned int v4; // ebx

  v3 = *(void (__fastcall **)(_QWORD))(a1 + 112);
  v4 = 0;
  if ( v3 )
  {
    v3(*(_QWORD *)(a1 + 40));
  }
  else
  {
    v4 = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        1u,
        0x57u,
        (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a3,
           v4);
}
