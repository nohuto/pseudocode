/*
 * XREFs of UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C0008324
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0006E60 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C0007B44 (UsbDevice_AddEventForEndpoints.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_EndpointsConfigureCompleteFromHcd(PIRP Irp, __int64 a2)
{
  PIRP v2; // rdi
  int Status; // ecx
  __int64 v4; // rbx
  __int64 v5; // r13
  unsigned int v6; // ecx
  unsigned int v7; // r14d
  __int64 v8; // rdi
  __int64 v9; // rsi
  KSPIN_LOCK *v10; // r12
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // r15
  unsigned int v14; // r14d
  unsigned int *v15; // rbp
  _IRP *v16; // rbp
  __int64 v17; // r15
  unsigned int v18; // edx
  unsigned int v19; // esi
  __int64 v20; // rax

  v2 = Irp;
  Status = Irp->IoStatus.Status;
  v4 = a2;
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        41,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        (char)v2,
        Status);
    }
    goto LABEL_5;
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 16),
         off_1C00288C0);
  if ( *(_DWORD *)(v4 + 40) )
  {
    v7 = 0;
    v8 = *(_QWORD *)(v4 + 48);
    do
    {
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(v8 + 8LL * v7),
             off_1C0028A88);
      v10 = (KSPIN_LOCK *)(v9 + 768);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 768));
      v12 = *(_QWORD *)(v9 + 792);
      *(_BYTE *)(v9 + 776) = v11;
      *(_BYTE *)(v9 + 777) = 0;
      if ( v12 && _InterlockedExchange64((volatile __int64 *)(v12 + 104), 0LL) )
      {
        v16 = *(_IRP **)(v9 + 792);
        v17 = *(_QWORD *)(v9 + 800);
        *(_QWORD *)(v9 + 792) = 0LL;
        *(_QWORD *)(v9 + 800) = 0LL;
        v16->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
        KeReleaseSpinLock(v10, *(_BYTE *)(v9 + 776));
        if ( (_FILE_OBJECT *)(v17 + 80) == v16->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(v17 + 12) = -1412628480;
        *(_DWORD *)(v17 + 84) = 0;
        v16->IoStatus.Status = 0;
        v16->IoStatus.Information = 0LL;
        IofCompleteRequest(v16, 0);
        *(_BYTE *)(v9 + 776) = KeAcquireSpinLockRaiseToDpc(v10);
      }
      KeReleaseSpinLock(v10, *(_BYTE *)(v9 + 776));
      ++v7;
    }
    while ( v7 < *(_DWORD *)(v4 + 40) );
    v2 = Irp;
  }
  v6 = *(_DWORD *)(v4 + 24);
  if ( !v6 )
  {
    v2->IoStatus.Status = 0;
    v2->IoStatus.Information = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          5u,
          0x2Au,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          v2);
    }
LABEL_5:
    IofCompleteRequest(v2, 0);
    return;
  }
  v13 = *(_QWORD *)(v4 + 32);
  v14 = 0;
  v15 = *(unsigned int **)(v4 + 88);
  if ( *(_DWORD *)(v4 + 84) )
  {
    v18 = *(_DWORD *)(v4 + 24);
    do
    {
      v19 = 0;
      if ( v18 )
      {
        do
        {
          v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v13 + 8LL * v19),
                  off_1C0028A88);
          if ( *(unsigned __int8 *)(v20 + 758) == *((_WORD *)v15 + 2) )
            *(_BYTE *)(v20 + 777) = 1;
          v6 = *(_DWORD *)(v4 + 24);
          ++v19;
        }
        while ( v19 < v6 );
      }
      ++v14;
      v15 = (unsigned int *)((char *)v15 + *v15);
      v18 = v6;
    }
    while ( v14 < *(_DWORD *)(v4 + 84) );
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x2Bu,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      v2);
  *(_QWORD *)(v5 + 384) = v2;
  *(_QWORD *)(v5 + 368) = UsbDevice_CompleteEndpointsConfigure;
  *(_DWORD *)(v5 + 376) = *(_DWORD *)(v4 + 24);
  UsbDevice_AddEventForEndpoints(*(_QWORD **)(v4 + 32), *(_DWORD *)(v4 + 24), 0xEBE30080);
}
