/*
 * XREFs of Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C0018DB0
 * Callers:
 *     Xrb_UrbCompletion @ 0x1C0020B40 (Xrb_UrbCompletion.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     Etw_UcxStaticStreamsCreate @ 0x1C0021850 (Etw_UcxStaticStreamsCreate.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Endpoint_StaticStreamsEnableUrbCompleteFromHcd(__int64 a1, __int64 a2, _IRP *a3)
{
  __int64 v4; // rsi
  __int64 v6; // rbx
  KIRQL v7; // al
  __int64 v8; // rcx
  __int64 i; // r10
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _FILE_OBJECT *SecurityContext; // rcx
  int Status; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(a1 + 80);
  v6 = a1;
  if ( a3->IoStatus.Status >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v4 + 4); *(_QWORD *)(v11 + 8 * v10 + 12) = (unsigned int)a1 )
    {
      v10 = 3 * i;
      v11 = *(_QWORD *)(a2 + 40);
      v12 = 9 * i;
      i = (unsigned int)(i + 1);
      *(_QWORD *)(v11 + 8 * v10) = *(_QWORD *)(v4 + 32) + 16LL + 8 * v12;
      *(_DWORD *)(v11 + 8 * v10 + 8) = *(_DWORD *)(*(_QWORD *)(v4 + 32) + 8 * v12 + 64);
      a1 = *(unsigned int *)(*(_QWORD *)(v4 + 32) + 8 * v12 + 36);
    }
    Etw_UcxStaticStreamsCreate(a1, v4);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Status = a3->IoStatus.Status;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x25u,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        Status);
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v6 + 64) + 488LL));
    v8 = *(_QWORD *)(v6 + 64);
    *(_QWORD *)(v6 + 80) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 488), v7);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(v4 + 8));
  }
  v13 = *(_DWORD *)(v6 + 720);
  if ( (v13 & 1) != 0 )
  {
    *(_DWORD *)(v6 + 720) = v13 & 0xFFFFFFFE;
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 88));
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    SecurityContext = (_FILE_OBJECT *)CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( SecurityContext == CurrentStackLocation->FileObject )
      HIDWORD(SecurityContext[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
    IofCompleteRequest(a3, 0);
  }
  else
  {
    *(_QWORD *)(v6 + 712) = a3;
    StateMachineEngine_EventAdd((_QWORD *)(v6 + 288), 0xEBE30151);
  }
}
