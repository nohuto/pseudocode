/*
 * XREFs of RootHub_PortChanged @ 0x1C000BE4C
 * Callers:
 *     _UcxRootHubPortChanged @ 0x1C000BE10 (_UcxRootHubPortChanged.c)
 *     ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1 @ 0x1C001D840 (ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     Etw_UcxRootHubInitiatingWake @ 0x1C000C1EC (Etw_UcxRootHubInitiatingWake.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_PortChanged(__int64 a1)
{
  __int64 v2; // rbx
  KIRQL v3; // al
  __int64 v4; // rdx
  __int64 v5; // rsi
  KIRQL v6; // r12
  char v7; // bp
  struct _KEVENT *v8; // r14
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  int v13; // esi
  KIRQL v14; // bl
  int v15; // ebp
  KIRQL v16; // al
  KIRQL v17; // al

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      3u,
      0x2Cu,
      (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      a1);
  v2 = *(_QWORD *)(a1 + 200);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 24));
  v4 = *(_QWORD *)(v2 + 72);
  v5 = 0LL;
  v6 = v3;
  ++*(_WORD *)(v2 + 32);
  if ( v4 && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2048))(WdfDriverGlobals) >= 0 )
  {
    v5 = *(_QWORD *)(v2 + 72);
    *(_WORD *)(v2 + 34) = *(_WORD *)(v2 + 32);
    *(_QWORD *)(v2 + 72) = 0LL;
  }
  v7 = *(_BYTE *)(v2 + 65);
  v8 = (struct _KEVENT *)(v2 + 40);
  if ( v7 )
    KeClearEvent((PRKEVENT)(v2 + 40));
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v6);
  if ( v7 )
  {
    Etw_UcxRootHubInitiatingWake(v10, a1);
    v14 = KfRaiseIrql(2u);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 688))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 352),
      0LL);
    KeLowerIrql(v14);
    KeSetEvent(v8, 0, 0);
  }
  if ( v5 )
  {
    v11 = *(_QWORD *)(a1 + 176);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 1004));
    if ( *(_BYTE *)(v11 + 1008) )
    {
      v15 = *(_DWORD *)(v11 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
        if ( *(_BYTE *)(v11 + 1009) || v15 != *(_DWORD *)(v11 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v16);
        }
        else
        {
          *(_BYTE *)(v11 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v16);
          StateMachineEngine_EventAdd((_QWORD *)(v11 + 504), 0xEBE40031);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v9,
          3,
          45,
          (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v5,
        3221225486LL);
    }
    else if ( *(_DWORD *)(*(_QWORD *)(a1 + 176) + 1224LL) == 2 && KeGetCurrentIrql() )
    {
      *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(a1 + 408),
                   off_1C0028898) = v5;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 3040))(
        WdfDriverGlobals,
        *(_QWORD *)(a1 + 408));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 88))(*(_QWORD *)(a1 + 8), v5);
      v12 = *(_QWORD *)(a1 + 176);
      v13 = *(_DWORD *)(v12 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 1004), 0xFFFFFFFF) == 1 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 992));
        if ( *(_BYTE *)(v12 + 1009) || v13 != *(_DWORD *)(v12 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 992), v17);
        }
        else
        {
          *(_BYTE *)(v12 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 992), v17);
          StateMachineEngine_EventAdd((_QWORD *)(v12 + 504), 0xEBE40031);
        }
      }
    }
  }
}
