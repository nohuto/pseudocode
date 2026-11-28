/*
 * XREFs of UrbHandler_Legacy_ControlTransferEx @ 0x1C0004550
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1C00032A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C00033D0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_Legacy_ControlTransferEx(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v9; // rax
  int v11; // r15d
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int128 *v15; // r8
  _IO_STACK_LOCATION *v16; // rax
  __int128 v17; // [rsp+50h] [rbp-58h] BYREF

  v17 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v11 = WPP_MAIN_CB.Queue.ListEntry.Blink
        ? ((__int64 (__fastcall *)(_IRP *, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, &v17)
        : -1073741275;
    v12 = *(_QWORD *)(a3 + 8);
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v12,
            off_1C00288C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v15 = &v17;
      if ( v11 < 0 )
        v15 = 0LL;
      McTemplateK0pppppn_EtwWriteTransfer(
        v14,
        (__int64)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER_EX,
        (__int64)v15,
        *(_QWORD *)(*(_QWORD *)(v13 + 24) + 40LL),
        v12,
        *(_QWORD *)(a3 + 24),
        a2,
        a3,
        136,
        a3,
        v17);
    }
  }
  switch ( *(_WORD *)(a3 + 2) )
  {
    case '9':
    case ':':
      break;
    default:
      *(_DWORD *)(a3 + 16) &= ~0x20000000u;
      if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
        UCX_LockBufferPagesInUrbForDMA(a3);
      break;
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v9 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                           WdfDriverGlobals,
                           a1);
  if ( IoSetCompletionRoutineEx(v9, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v16 = a2->Tail.Overlay.CurrentStackLocation;
    v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v16[-1].Context = (void *)a3;
    v16[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
