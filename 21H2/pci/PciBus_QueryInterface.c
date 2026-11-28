/*
 * XREFs of PciBus_QueryInterface @ 0x1C0051530
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x1C000DE6C (PciPassIrp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PciBus_QueryInterface(PIRP Irp, __int64 a2, __int64 a3)
{
  GUID **v3; // rax
  GUID ***v4; // rbx
  __int64 v5; // r10
  int Status; // r9d
  __int64 v8; // r15
  __int64 v9; // rsi
  unsigned __int16 v10; // r12
  PIRP v11; // rbp
  unsigned __int16 v12; // r13
  _QWORD *v13; // r14
  __int16 v14; // cx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v16; // rax
  NTSTATUS v17; // ebx
  __int64 v18; // r10
  GUID **v19; // rdx
  int v20; // r12d
  __int64 v21; // r13
  unsigned __int16 v22; // bp
  unsigned __int16 v23; // r15
  _QWORD *v24; // r14
  GUID ***v25; // rsi
  __int16 v26; // ax
  __int64 v27; // rcx
  __int64 v29; // rdx
  int v30; // esi
  int v31; // [rsp+28h] [rbp-70h]
  __int64 v32; // [rsp+40h] [rbp-58h]
  struct _KEVENT Event; // [rsp+48h] [rbp-50h] BYREF
  __int64 v36; // [rsp+A8h] [rbp+10h]
  int v37; // [rsp+B8h] [rbp+20h]

  v3 = PciInterfaces[0];
  v4 = PciInterfaces;
  v5 = *(_QWORD *)(a2 + 32);
  Status = Irp->IoStatus.Status;
  v8 = *(_QWORD *)(a2 + 24);
  v9 = a2;
  v10 = *(_WORD *)(a2 + 18);
  v11 = Irp;
  v12 = *(_WORD *)(a2 + 16);
  v13 = *(_QWORD **)(a2 + 8);
  v37 = Status;
  v32 = v5;
  *(_OWORD *)&Event.Header.Lock = 0LL;
  if ( PciInterfaces[0] )
  {
    while ( 1 )
    {
      if ( a3 && *(_DWORD *)a3 == 1147757392 )
      {
        if ( (*((_BYTE *)v3 + 14) & 1) != 0 )
          goto LABEL_30;
      }
      else
      {
        v14 = *((_WORD *)v3 + 7);
        if ( (v14 & 2) != 0 && ((v14 & 4) == 0 || !*(_QWORD *)(a3 + 144)) )
        {
LABEL_30:
          v29 = *v13 - *(_QWORD *)&(*v3)->Data1;
          if ( *v13 == *(_QWORD *)&(*v3)->Data1 )
            v29 = v13[1] - *(_QWORD *)(*v3)->Data4;
          if ( !v29 && v10 >= *((_WORD *)v3 + 5) && v10 <= *((_WORD *)v3 + 6) && v12 >= *((_WORD *)v3 + 4) )
          {
            LOBYTE(v31) = Status == 0;
            v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v3[3])(
                    a3,
                    v5,
                    v10,
                    v12,
                    v8,
                    v31);
            if ( v30 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD))(v8 + 16))(*(_QWORD *)(v8 + 8));
              v11->IoStatus.Status = v30;
              return PciPassIrp(a3, v11);
            }
            Status = v37;
            v5 = v32;
          }
        }
      }
      v3 = v4[1];
      ++v4;
      if ( !v3 )
      {
        v9 = a2;
        break;
      }
    }
  }
  memset(&Event, 0, sizeof(Event));
  CurrentStackLocation = v11->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v16 = v11->Tail.Overlay.CurrentStackLocation;
  v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
  v16[-1].Context = &Event;
  v16[-1].Control = -32;
  v17 = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), v11);
  if ( v17 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v17 = v11->IoStatus.Status;
  }
  if ( v17 != -1073741637 )
    goto LABEL_40;
  v18 = *(_QWORD *)(v9 + 32);
  v19 = PciInterfacesLastResort;
  v20 = v11->IoStatus.Status;
  v21 = *(_QWORD *)(v9 + 24);
  v22 = *(_WORD *)(v9 + 18);
  v23 = *(_WORD *)(v9 + 16);
  v24 = *(_QWORD **)(v9 + 8);
  v25 = &PciInterfacesLastResort;
  v36 = v18;
  *(_OWORD *)&Event.Header.Lock = 0LL;
  if ( !PciInterfacesLastResort )
  {
LABEL_25:
    v17 = -1073741637;
    goto LABEL_26;
  }
  while ( 1 )
  {
    v26 = *((_WORD *)v19 + 7);
    if ( *(_DWORD *)a3 == 1147757392 )
    {
      if ( (v26 & 1) == 0 )
        goto LABEL_24;
    }
    else if ( (v26 & 2) == 0 || (v26 & 4) != 0 && *(_QWORD *)(a3 + 144) )
    {
      goto LABEL_24;
    }
    v27 = *v24 - *(_QWORD *)&(*v19)->Data1;
    if ( *v24 == *(_QWORD *)&(*v19)->Data1 )
      v27 = v24[1] - *(_QWORD *)(*v19)->Data4;
    if ( v27 || v22 < *((_WORD *)v19 + 5) || v22 > *((_WORD *)v19 + 6) || v23 < *((_WORD *)v19 + 4) )
      goto LABEL_24;
    if ( !v20 )
      LOBYTE(v27) = 1;
    LOBYTE(v31) = v27;
    v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v19[3])(a3, v18, v22, v23, v21, v31);
    if ( v17 >= 0 )
      break;
    v18 = v36;
LABEL_24:
    v19 = v25[1];
    ++v25;
    if ( !v19 )
      goto LABEL_25;
  }
  (*(void (__fastcall **)(_QWORD))(v21 + 16))(*(_QWORD *)(v21 + 8));
LABEL_26:
  v11 = Irp;
  if ( v17 == -1073741637 )
  {
    v17 = Irp->IoStatus.Status;
    goto LABEL_28;
  }
LABEL_40:
  v11->IoStatus.Status = v17;
LABEL_28:
  IofCompleteRequest(v11, 0);
  return v17;
}
