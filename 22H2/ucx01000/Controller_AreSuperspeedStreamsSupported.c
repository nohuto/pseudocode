/*
 * XREFs of Controller_AreSuperspeedStreamsSupported @ 0x1C0010CB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Controller_AreSuperspeedStreamsSupported(__int64 a1)
{
  char v1; // bl
  int v3; // edx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64, __int16 *, int *); // rax
  int v6; // eax
  int v7; // edx
  __int16 v9; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF

  v1 = 0;
  v10 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x38u,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
      a1);
  v9 = 0;
  v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00288C0)
                 + 24);
  v5 = *(__int64 (__fastcall **)(_QWORD, GUID *, __int64, __int16 *, int *))(v4 + 56);
  if ( v5 )
  {
    v6 = v5(*(_QWORD *)(v4 + 40), &GUID_USB_CAPABILITY_STATIC_STREAMS, 2LL, &v9, &v10);
    if ( v6 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_qd(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          1,
          58,
          (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
          v4,
          v6);
      }
    }
    else
    {
      return v9 != 0;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      1,
      57,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
  }
  return v1;
}
