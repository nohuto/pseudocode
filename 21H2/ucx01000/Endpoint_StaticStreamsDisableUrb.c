/*
 * XREFs of Endpoint_StaticStreamsDisableUrb @ 0x1C00186A8
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00019D0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00021D0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_StaticStreamsDisableUrb(__int64 a1, __int64 a2, __int64 a3, _IRP *a4)
{
  unsigned __int8 CurrentIrql; // al
  unsigned int v8; // edi
  void *v9; // rsi
  __int64 v10; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v12; // rax
  _IO_STACK_LOCATION *v13; // rax
  BOOLEAN InvokeOnError[4]; // [rsp+28h] [rbp-20h]

  if ( KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      CurrentIrql = KeGetCurrentIrql();
      *(_DWORD *)InvokeOnError = CurrentIrql;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x1Au,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        *(_DWORD *)InvokeOnError);
    }
    v8 = -1073741811;
LABEL_9:
    if ( (_FILE_OBJECT *)(a3 + 80) == a4->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 + 12) = -1412628480;
    *(_DWORD *)(a3 + 84) = -2147482880;
    a4->IoStatus.Information = 0LL;
    a4->IoStatus.Status = v8;
    IofCompleteRequest(a4, 0);
    return v8;
  }
  if ( !*(_QWORD *)(a1 + 80) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x1Bu,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids);
    v8 = -1073741436;
    goto LABEL_9;
  }
  *(_DWORD *)(a3 + 84) = 0x40000000;
  v9 = (void *)(a3 + 80);
  v10 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                + 1616))(
                                  WdfDriverGlobals,
                                  a2,
                                  off_1C00288E8)
                              + 16)
                  + 304LL);
  a4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a4->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v12 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a2);
  if ( IoSetCompletionRoutineEx(v12, a4, Xrb_UrbCompletion, v9, 1u, 1u, 1u) < 0 )
  {
    v13 = a4->Tail.Overlay.CurrentStackLocation;
    v13[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_UrbCompletion;
    v13[-1].Context = v9;
    v13[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a2,
    a4,
    v10,
    2);
  return 259;
}
