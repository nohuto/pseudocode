/*
 * XREFs of RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00021D0
 * Callers:
 *     <none>
 * Callees:
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C0002AD0 (Urb_USBPORTStyle_ProcessURB.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C00033D0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Etw_TransferXrbDispatch @ 0x1C0003B20 (Etw_TransferXrbDispatch.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_Lq @ 0x1C0015EA0 (WPP_RECORDER_SF_Lq.c)
 *     WPP_RECORDER_SF_dq @ 0x1C001629C (WPP_RECORDER_SF_dq_ea_1C001629C.c)
 *     WPP_RECORDER_SF_qL @ 0x1C00163CC (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C0017EBC (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x1C0017FF0 (Endpoint_ProcessResetNotificationRequest.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C00186A8 (Endpoint_StaticStreamsDisableUrb.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C00188C8 (Endpoint_StaticStreamsEnableUrb.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback(PVOID Context, PIRP Irp, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  PIRP v4; // rdi
  ULONG_PTR ProviderId; // rsi
  __int64 v7; // rcx
  unsigned int v9; // ebx
  __int64 *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r12
  __int64 v14; // r15
  _IO_STACK_LOCATION *v15; // rax
  _DEVICE_OBJECT *v16; // rax
  _IO_STACK_LOCATION *v17; // rax
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r14
  _IO_STACK_LOCATION *v21; // rax
  _DEVICE_OBJECT *v22; // rax
  _IO_STACK_LOCATION *v23; // rax
  __int64 v24; // rcx
  _DEVICE_OBJECT *v25; // r15
  __int64 v26; // rax
  int v27; // r8d
  int v28; // r9d
  unsigned int LowPart; // ecx
  __int64 v30; // rsi
  __int64 v31; // rdx
  int v32; // edx
  int v33; // r9d
  __int64 v34; // rbx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  _IO_STACK_LOCATION *v39; // rax
  IO_COMPLETION_ROUTINE *v40; // rsi
  _IO_STACK_LOCATION *v41; // rax
  _IO_STACK_LOCATION *v42; // rax
  unsigned int InvokeOnError; // [rsp+28h] [rbp-60h]
  PIRP InvokeOnCancel; // [rsp+30h] [rbp-58h]
  _DWORD v45[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v46; // [rsp+48h] [rbp-40h]
  PIRP v47; // [rsp+50h] [rbp-38h]
  __int64 v48; // [rsp+98h] [rbp+10h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v4 = Irp;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    InvokeOnCancel = Irp;
    InvokeOnError = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    WPP_RECORDER_SF_Lq(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)Irp, a3, 61);
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2228227 )
  {
    ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
    if ( (_FILE_OBJECT *)ProviderId != CurrentStackLocation->FileObject )
      return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, v4, ProviderId);
    v7 = *(_QWORD *)(ProviderId - 56);
    if ( *(_DWORD *)(ProviderId - 4) != 776098392 )
      KeBugCheckEx(0x144u, 3uLL, (ULONG_PTR)v4, CurrentStackLocation->Parameters.WMI.ProviderId, *(_QWORD *)(v7 + 8));
    if ( *(_DWORD *)(ProviderId - 68) != -1412628480 )
      KeBugCheckEx(0x144u, 1uLL, (ULONG_PTR)v4, CurrentStackLocation->Parameters.WMI.ProviderId, *(_QWORD *)(v7 + 8));
    *(_DWORD *)(ProviderId - 68) = -1412628479;
    if ( *(_DWORD *)(v7 + 4) < 0x602u )
      return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, v4, ProviderId);
    switch ( *(_WORD *)(ProviderId + 2) )
    {
      case 9:
      case 0xA:
        goto LABEL_26;
      case 0x35:
        return (unsigned int)Endpoint_StaticStreamsEnableUrb(
                               *(_QWORD *)(ProviderId + 24) - 16LL,
                               Context,
                               ProviderId - 80,
                               v4);
      case 0x36:
        v24 = *(_QWORD *)(ProviderId + 24) - 16LL;
        if ( *(_BYTE *)(*(_QWORD *)(v24 + 64) + 1140LL) )
          return (unsigned int)Endpoint_StaticStreamsDisableUrb(v24, Context, ProviderId - 80, v4);
        v9 = 0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(Irp) = 3;
          WPP_RECORDER_SF_qd(
            WPP_GLOBAL_Control->DeviceExtension,
            (_DWORD)Irp,
            9,
            38,
            (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
            (char)v4,
            0);
        }
        if ( (_FILE_OBJECT *)ProviderId == v4->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(ProviderId - 68) = -1412628480;
        *(_DWORD *)(ProviderId + 4) = 0;
        v4->IoStatus.Status = 0;
        goto LABEL_74;
      case 0x37:
      case 0x38:
        if ( *(_BYTE *)(v7 + 137) )
          goto LABEL_26;
        if ( *(_BYTE *)(v7 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)v4, ProviderId, *(_QWORD *)(v7 + 8));
        v9 = -1073741811;
        if ( (_FILE_OBJECT *)ProviderId == v4->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(ProviderId - 68) = -1412628480;
        goto LABEL_20;
      case 0x39:
      case 0x3A:
        if ( *(_BYTE *)(v7 + 140) )
        {
LABEL_26:
          v11 = *(__int64 **)(ProviderId + 24);
          if ( *((_BYTE *)v11 + 9) )
            *(_DWORD *)(ProviderId + 32) |= 1u;
          else
            *(_DWORD *)(ProviderId + 32) &= ~1u;
          *(_DWORD *)(ProviderId + 64) = KeGetCurrentProcessorNumberEx(0LL);
          switch ( *(_WORD *)(ProviderId + 2) )
          {
            case '9':
            case ':':
              break;
            default:
              *(_DWORD *)(ProviderId + 16) &= ~0x20000000u;
              if ( KeGetCurrentIrql() < 2u
                && !*(_QWORD *)(ProviderId + 48)
                && *(_QWORD *)(ProviderId + 40)
                && *(_DWORD *)(ProviderId + 36) )
              {
                UCX_LockBufferPagesInUrbForDMA(ProviderId);
              }
              break;
          }
          *(_DWORD *)(ProviderId + 4) = 0x40000000;
          Etw_TransferXrbDispatch(v4, ProviderId);
          v12 = *(_QWORD *)(ProviderId - 40);
          if ( v12 )
          {
            v46 = 0LL;
            v45[0] = 24;
            v45[1] = 3;
            v47 = v4;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
              WdfDriverGlobals,
              v12,
              v45);
            v13 = *v11;
            v14 = *(_QWORD *)(ProviderId - 40);
            v4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            v15 = v4->Tail.Overlay.CurrentStackLocation;
            *(_OWORD *)&v15[-1].MajorFunction = *(_OWORD *)&v15->MajorFunction;
            *(_OWORD *)&v15[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v15->Parameters.NotifyDirectoryEx.CompletionFilter;
            *(_OWORD *)(&v15[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v15->Parameters.SetQuota + 6);
            v15[-1].FileObject = v15->FileObject;
            v15[-1].Control = 0;
            v16 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                      WdfDriverGlobals,
                                      Context);
            if ( IoSetCompletionRoutineEx(
                   v16,
                   v4,
                   (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
                   (PVOID)ProviderId,
                   1u,
                   1u,
                   1u) < 0 )
            {
              v17 = v4->Tail.Overlay.CurrentStackLocation;
              v17[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
              v17[-1].Context = (void *)ProviderId;
              v17[-1].Control = -32;
            }
            --v4->CurrentLocation;
            --v4->Tail.Overlay.CurrentStackLocation;
            v48 = 0x100000008LL;
            v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 3160))(
                    WdfDriverGlobals,
                    v14,
                    v13,
                    &v48);
            v19 = (unsigned int)v18;
            if ( v18 < 0 )
            {
              if ( v18 == -1071644156 )
                v19 = 3221225486LL;
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                WdfDriverGlobals,
                v14,
                v19);
            }
          }
          else
          {
            v20 = *v11;
            v4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            v21 = v4->Tail.Overlay.CurrentStackLocation;
            *(_OWORD *)&v21[-1].MajorFunction = *(_OWORD *)&v21->MajorFunction;
            *(_OWORD *)&v21[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v21->Parameters.NotifyDirectoryEx.CompletionFilter;
            *(_OWORD *)(&v21[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v21->Parameters.SetQuota + 6);
            v21[-1].FileObject = v21->FileObject;
            v21[-1].Control = 0;
            v22 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                      WdfDriverGlobals,
                                      Context);
            if ( IoSetCompletionRoutineEx(
                   v22,
                   v4,
                   (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
                   (PVOID)ProviderId,
                   1u,
                   1u,
                   1u) < 0 )
            {
              v23 = v4->Tail.Overlay.CurrentStackLocation;
              v23[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
              v23[-1].Context = (void *)ProviderId;
              v23[-1].Control = -32;
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
              WdfDriverGlobals,
              Context,
              v4,
              v20,
              2);
          }
          return 259;
        }
        if ( *(_BYTE *)(v7 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)v4, ProviderId, *(_QWORD *)(v7 + 8));
        v9 = -1073741811;
        if ( (_FILE_OBJECT *)ProviderId == v4->Tail.Overlay.CurrentStackLocation->FileObject )
        {
          *(_DWORD *)(ProviderId - 68) = -1412628480;
          *(_DWORD *)(ProviderId + 4) = -2147482880;
        }
        else
        {
LABEL_20:
          *(_DWORD *)(ProviderId + 4) = -2147482880;
        }
        break;
      case 0x3C:
        return (unsigned int)Endpoint_ProcessResetNotificationRequest(
                               *(_QWORD *)(ProviderId + 24) - 16LL,
                               ProviderId - 80,
                               v4);
      case 0x3D:
        return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb(
                               *(_QWORD *)(ProviderId + 24) - 16LL,
                               ProviderId - 80,
                               v4);
      default:
        return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, v4, ProviderId);
    }
    goto LABEL_73;
  }
  v25 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            Context);
  v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          Context,
          off_1C00288E8);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v30 = *(_QWORD *)(v26 + 16);
  v31 = *(_QWORD *)(v26 + 8);
  if ( LowPart != 2232243 )
  {
    if ( LowPart > 0x491007 )
    {
      if ( LowPart > 0x491404 )
      {
        if ( LowPart != 4789256 && LowPart != 4789263 )
          goto LABEL_70;
      }
      else if ( LowPart != 4789252 )
      {
        switch ( LowPart )
        {
          case 0x49100Bu:
          case 0x49100Fu:
          case 0x491013u:
          case 0x49104Bu:
          case 0x49104Fu:
            break;
          case 0x491017u:
          case 0x49101Bu:
          case 0x49101Fu:
          case 0x491023u:
          case 0x491027u:
          case 0x49102Bu:
          case 0x49102Fu:
          case 0x491033u:
          case 0x491037u:
          case 0x49103Bu:
          case 0x49103Fu:
          case 0x491057u:
            v34 = *(_QWORD *)(v30 + 304);
            goto LABEL_84;
          case 0x491053u:
            v34 = *(_QWORD *)(v30 + 320);
            goto LABEL_84;
          default:
            goto LABEL_70;
        }
      }
    }
    else
    {
      if ( LowPart == 4788231 )
      {
        v34 = *(_QWORD *)(v30 + 296);
        goto LABEL_84;
      }
      if ( LowPart != 4784131 && LowPart != 4784135 && LowPart != 4784139 )
        goto LABEL_70;
    }
    v34 = *(_QWORD *)(v30 + 328);
LABEL_84:
    if ( !v34 )
    {
LABEL_70:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qL(WPP_GLOBAL_Control->DeviceExtension, v31, v27, v28);
      v9 = -1073741637;
LABEL_73:
      v4->IoStatus.Status = v9;
LABEL_74:
      v4->IoStatus.Information = 0LL;
      IofCompleteRequest(v4, 0);
      return v9;
    }
    v35 = LowPart - 4788235;
    if ( v35 )
    {
      v36 = v35 - 12;
      if ( v36 )
      {
        v37 = v36 - 4;
        if ( v37 )
        {
          v38 = v37 - 28;
          if ( v38 )
          {
            if ( v38 != 8 )
            {
              ++v4->CurrentLocation;
              ++v4->Tail.Overlay.CurrentStackLocation;
              return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                                     WdfDriverGlobals,
                                     Context,
                                     v4,
                                     v34,
                                     2,
                                     InvokeOnError,
                                     InvokeOnCancel);
            }
          }
        }
      }
      v39 = v4->Tail.Overlay.CurrentStackLocation;
      v40 = RootHub_Pdo_DeviceMgmtIrpCompletion;
      *(_OWORD *)&v39[-1].MajorFunction = *(_OWORD *)&v39->MajorFunction;
      *(_OWORD *)&v39[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v39->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v39[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v39->Parameters.SetQuota + 6);
      v39[-1].FileObject = v39->FileObject;
      v39[-1].Control = 0;
      if ( IoSetCompletionRoutineEx(v25, v4, RootHub_Pdo_DeviceMgmtIrpCompletion, Context, 1u, 1u, 1u) >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                               WdfDriverGlobals,
                               Context,
                               v4,
                               v34,
                               2,
                               InvokeOnError,
                               InvokeOnCancel);
    }
    else
    {
      v41 = v4->Tail.Overlay.CurrentStackLocation;
      v40 = RootHub_Pdo_IrpCompletion;
      *(_OWORD *)&v41[-1].MajorFunction = *(_OWORD *)&v41->MajorFunction;
      *(_OWORD *)&v41[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v41->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v41[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v41->Parameters.SetQuota + 6);
      v41[-1].FileObject = v41->FileObject;
      v41[-1].Control = 0;
      if ( IoSetCompletionRoutineEx(v25, v4, RootHub_Pdo_IrpCompletion, Context, 1u, 1u, 1u) >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                               WdfDriverGlobals,
                               Context,
                               v4,
                               v34,
                               2,
                               InvokeOnError,
                               InvokeOnCancel);
    }
    v42 = v4->Tail.Overlay.CurrentStackLocation;
    v42[-1].Control = -32;
    v42[-1].Context = Context;
    v42[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v40;
    return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                           WdfDriverGlobals,
                           Context,
                           v4,
                           v34,
                           2,
                           InvokeOnError,
                           InvokeOnCancel);
  }
  if ( !*(_QWORD *)(v30 + 88) )
  {
    v9 = -1073741637;
    v4->IoStatus.Status = -1073741637;
    v4->IoStatus.Information = 0LL;
    IofCompleteRequest(v4, 0);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v33 = 62;
LABEL_63:
    LOBYTE(v32) = 4;
    WPP_RECORDER_SF_dq(
      WPP_GLOBAL_Control->DeviceExtension,
      v32,
      3,
      v33,
      (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      v9,
      v30);
    return v9;
  }
  if ( !*(_DWORD *)(v30 + 1012) )
  {
    v4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    *(_QWORD *)(v31 + 360) = v4;
    StateMachineEngine_EventAdd(v30 + 504, 3957588000LL);
    return 259;
  }
  v9 = -1073741823;
  v4->IoStatus.Status = -1073741823;
  v4->IoStatus.Information = 0LL;
  IofCompleteRequest(v4, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v33 = 63;
    goto LABEL_63;
  }
  return v9;
}
