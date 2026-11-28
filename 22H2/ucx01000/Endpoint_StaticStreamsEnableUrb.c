/*
 * XREFs of Endpoint_StaticStreamsEnableUrb @ 0x1C00188C8
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00019D0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00021D0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     Ucx_FailDueToVerifierSetting @ 0x1C000DF44 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0015F74 (WPP_RECORDER_SF_dd.c)
 *     StaticStreams_Create @ 0x1C001E21C (StaticStreams_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_StaticStreamsEnableUrb(__int64 a1, __int64 a2, __int64 a3, _IRP *a4)
{
  _FILE_OBJECT *v4; // rsi
  __int64 v5; // r10
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v10; // al
  signed int v11; // ebx
  unsigned int v12; // ecx
  ULONG_PTR v13; // rdx
  __int64 v14; // r10
  unsigned __int16 v15; // r9
  unsigned __int8 v16; // dl
  __int64 v17; // rbx
  KIRQL v18; // al
  KSPIN_LOCK *v19; // rcx
  __int64 v20; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v22; // rax
  _IO_STACK_LOCATION *v23; // rax
  int v24; // ecx
  __int64 v26; // [rsp+70h] [rbp+18h] BYREF

  v26 = 0LL;
  v4 = (_FILE_OBJECT *)(a3 + 80);
  v5 = *(_QWORD *)(a3 + 24);
  if ( KeGetCurrentIrql() )
  {
    if ( *(_BYTE *)(v5 + 138) )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0x144u, 0x800uLL, CurrentIrql, (ULONG_PTR)a4, *(_QWORD *)(v5 + 8));
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = KeGetCurrentIrql();
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x14u,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        v10);
    }
LABEL_6:
    v11 = -1073741811;
    goto LABEL_39;
  }
  if ( !*(_BYTE *)(v5 + 136) )
  {
    if ( *(_BYTE *)(v5 + 138) )
      KeBugCheckEx(0x144u, 0x801uLL, (ULONG_PTR)a4, a3 + 80, *(_QWORD *)(v5 + 8));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x15u,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids);
    goto LABEL_6;
  }
  v12 = *(_DWORD *)(a3 + 112);
  v13 = *(unsigned int *)(v5 + 104);
  if ( v12 > (unsigned int)v13 || !v12 )
  {
    if ( *(_BYTE *)(v5 + 138) )
      KeBugCheckEx(0x144u, 0x802uLL, v13, *(unsigned int *)(a3 + 112), a3 + 80);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x16u,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        *(_DWORD *)(a3 + 112),
        *(_DWORD *)(v5 + 104));
    v11 = -1073741811;
    goto LABEL_35;
  }
  if ( Ucx_FailDueToVerifierSetting(*(_DWORD *)(v5 + 96)) )
  {
    g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
    v11 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_35;
    v15 = 23;
    v16 = 4;
    goto LABEL_17;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 88)) != 1 )
  {
    if ( *(_BYTE *)(v14 + 138) )
      KeBugCheckEx(0x144u, 0x803uLL, (ULONG_PTR)a4, (ULONG_PTR)v4, *(_QWORD *)(v14 + 8));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x18u,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids);
    v11 = -1073741436;
    goto LABEL_39;
  }
  v11 = StaticStreams_Create(a1, LODWORD(v4->FsContext2), &v26);
  if ( v11 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 25;
      v16 = 2;
LABEL_17:
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        v16,
        2u,
        v15,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        v11);
    }
LABEL_35:
    switch ( v11 )
    {
      case -1073741810:
        v24 = -1073713152;
        goto LABEL_44;
      case -1073741670:
        v24 = -1073737728;
        goto LABEL_44;
      case -1073741637:
        v24 = -1073738240;
        goto LABEL_44;
      case -1073741536:
        v24 = -1073676288;
        goto LABEL_44;
    }
LABEL_39:
    v24 = -2147482880;
LABEL_44:
    if ( v4 == a4->Tail.Overlay.CurrentStackLocation->FileObject )
      HIDWORD(v4[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
    *(_DWORD *)(&v4->Size + 1) = v24;
    a4->IoStatus.Information = 0LL;
    a4->IoStatus.Status = v11;
    IofCompleteRequest(a4, 0);
    return (unsigned int)v11;
  }
  v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v26,
          off_1C00289E8);
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL));
  v19 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 64) + 488LL);
  *(_QWORD *)(a1 + 80) = v17;
  KeReleaseSpinLock(v19, v18);
  *(_DWORD *)(&v4->Size + 1) = 0x40000000;
  v20 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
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
  v22 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a2);
  if ( IoSetCompletionRoutineEx(v22, a4, Xrb_UrbCompletion, v4, 1u, 1u, 1u) < 0 )
  {
    v23 = a4->Tail.Overlay.CurrentStackLocation;
    v23[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_UrbCompletion;
    v23[-1].Context = v4;
    v23[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a2,
    a4,
    v20,
    2);
  return 259;
}
