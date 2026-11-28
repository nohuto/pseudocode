/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C001CE10
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C00033D0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Etw_GetInterfaceUrbDispatch @ 0x1C0020D80 (Etw_GetInterfaceUrbDispatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v8; // dl
  char v9; // r8
  char v10; // al
  char v11; // r8
  int v12; // eax
  unsigned int v13; // eax
  __int16 v14; // ax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v16; // rax
  _IO_STACK_LOCATION *v17; // rax

  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  v8 = *(_BYTE *)(a3 + 128) ^ (*(_BYTE *)(a3 + 128) ^ (32
                                                     * *((_BYTE *)&UrbDispatchTable
                                                       + 24 * *(unsigned __int16 *)(a3 + 2)
                                                       + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v8;
  v9 = v8 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v9;
  v10 = v9 ^ *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 14);
  *(_WORD *)(a3 + 130) = 0;
  *(_WORD *)(a3 + 132) = *(_WORD *)(a3 + 132);
  v11 = (v10 & 3 ^ v9) & 0xE3;
  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  *(_BYTE *)(a3 + 128) = v11;
  v12 = *(_DWORD *)(a3 + 32);
  if ( v11 >= 0 )
    v13 = v12 & 0xFFFFFFFE;
  else
    v13 = v12 | 1;
  *(_DWORD *)(a3 + 32) = v13 | 2;
  Etw_GetInterfaceUrbDispatch(a2, a3);
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
  {
    *(_WORD *)(a3 + 2) = 8;
    v14 = 8;
  }
  else
  {
    v14 = *(_WORD *)(a3 + 2);
  }
  if ( (unsigned __int16)v14 <= 0x38u || (unsigned __int16)v14 > 0x3Au )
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
  v16 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v16, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v17 = a2->Tail.Overlay.CurrentStackLocation;
    v17[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v17[-1].Context = (void *)a3;
    v17[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
