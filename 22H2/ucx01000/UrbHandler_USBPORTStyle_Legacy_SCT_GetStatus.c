/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x1C001D050
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C00033D0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C0020E80 (Etw_GetStatusUrbDispatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int16 v4; // r11
  char v9; // r8
  unsigned int v10; // esi
  int v11; // ecx
  unsigned int v12; // ecx
  __int16 v13; // ax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v15; // rax
  _IO_STACK_LOCATION *v16; // rax

  v4 = *(_WORD *)(a3 + 36);
  *(_WORD *)(a3 + 134) = v4;
  *(_WORD *)(a3 + 130) = 0;
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2)
                                                                                + 13))) & 0x60;
  v9 = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v9;
  *(_BYTE *)(a3 + 128) = v9 & 0xE0 | *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 14) & 3;
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  if ( v4 == 2 )
  {
    v11 = *(_DWORD *)(a3 + 32) | 2;
    *(_DWORD *)(a3 + 32) = v11;
    if ( *(char *)(a3 + 128) >= 0 )
      v12 = v11 & 0xFFFFFFFE;
    else
      v12 = v11 | 1;
    *(_DWORD *)(a3 + 32) = v12;
    Etw_GetStatusUrbDispatch(a2, a3);
    if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
    {
      *(_WORD *)(a3 + 2) = 8;
      v13 = 8;
    }
    else
    {
      v13 = *(_WORD *)(a3 + 2);
    }
    if ( (unsigned __int16)v13 <= 0x38u || (unsigned __int16)v13 > 0x3Au )
    {
      *(_DWORD *)(a3 + 16) &= ~0x20000000u;
      if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
        UCX_LockBufferPagesInUrbForDMA(a3);
    }
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v15 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              a1);
    if ( IoSetCompletionRoutineEx(
           v15,
           a2,
           (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion,
           (PVOID)a3,
           1u,
           1u,
           1u) < 0 )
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
    return 259;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        6u,
        0xBu,
        (__int64)&WPP_37381017bc4f37187367ad98553ba188_Traceguids);
    v10 = -1073741811;
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = -2147482880;
    a2->IoStatus.Status = -1073741811;
    a2->IoStatus.Information = 0LL;
    IofCompleteRequest(a2, 0);
  }
  return v10;
}
