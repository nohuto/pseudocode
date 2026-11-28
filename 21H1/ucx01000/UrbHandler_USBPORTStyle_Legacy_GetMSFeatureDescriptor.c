/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0011B10
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C00033D0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Etw_GetMsFeatureUrbDispatch @ 0x1C0011D04 (Etw_GetMsFeatureUrbDispatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  int v8; // ecx
  unsigned int v9; // ecx
  __int16 v10; // ax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v12; // rax
  _IO_STACK_LOCATION *v13; // rax

  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2)
                                                                                + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable
                                                        + 24 * *(unsigned __int16 *)(a3 + 2)
                                                        + 12) << 7);
  v8 = *(_DWORD *)(a3 + 32) | 2;
  *(_DWORD *)(a3 + 32) = v8;
  if ( *(char *)(a3 + 128) >= 0 )
    v9 = v8 & 0xFFFFFFFE;
  else
    v9 = v8 | 1;
  *(_DWORD *)(a3 + 32) = v9;
  Etw_GetMsFeatureUrbDispatch(a2, a3);
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
  {
    *(_WORD *)(a3 + 2) = 8;
    v10 = 8;
  }
  else
  {
    v10 = *(_WORD *)(a3 + 2);
  }
  if ( (unsigned __int16)v10 <= 0x38u || (unsigned __int16)v10 > 0x3Au )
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
  v12 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v12, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v13 = a2->Tail.Overlay.CurrentStackLocation;
    v13[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v13[-1].Context = (void *)a3;
    v13[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
