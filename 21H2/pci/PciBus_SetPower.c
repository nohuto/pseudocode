/*
 * XREFs of PciBus_SetPower @ 0x1C001ABA0
 * Callers:
 *     <none>
 * Callees:
 *     PciBusHandleSystemPower @ 0x1C0019204 (PciBusHandleSystemPower.c)
 *     PciBusPowerDown @ 0x1C0019280 (PciBusPowerDown.c)
 *     PciBus_DisarmForWake @ 0x1C0019828 (PciBus_DisarmForWake.c)
 */

NTSTATUS __fastcall PciBus_SetPower(PIRP Irp, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int64 v6; // rax
  int v7; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v9; // rax
  _DEVICE_OBJECT *v10; // rcx
  int v12; // eax
  int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // rdx

  v5 = *(_DWORD *)(a2 + 16);
  if ( !v5 )
  {
    v14 = *(_QWORD *)(a3 + 144);
    if ( v14 && *(_BYTE *)(v14 + 12) == 2 || *(_DWORD *)(a3 + 4) != 1 )
      goto LABEL_16;
    if ( (*(_DWORD *)(a3 + 728) & 0x800LL) != 0 )
    {
      if ( *(_DWORD *)(a2 + 24) == 1 )
        return PciBusHandleSystemPower((PDEVICE_OBJECT *)a3, Irp);
    }
    else if ( *(_DWORD *)(a2 + 24) == 1 )
    {
      Irp->IoStatus.Status = 0;
      PoFxReportDevicePoweredOn(*(_QWORD *)(a3 + 848));
      goto LABEL_20;
    }
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 928);
      if ( v15 )
      {
        if ( ((*(_DWORD *)v15 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v15 + 1744) )
          PciBus_DisarmForWake(a3);
      }
    }
    return PciBusHandleSystemPower((PDEVICE_OBJECT *)a3, Irp);
  }
  if ( v5 != 1 )
    goto LABEL_20;
  v6 = *(_QWORD *)(a3 + 144);
  if ( v6 && *(_BYTE *)(v6 + 12) == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) > *(_DWORD *)(a3 + 356) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 728), 0xFFFFFFFFFFFFFEFFuLL);
      KeClearEvent((PRKEVENT)(a3 + 600));
    }
    goto LABEL_16;
  }
  v7 = *(_DWORD *)(a3 + 356);
  if ( v7 == *(_DWORD *)(a2 + 24) )
  {
LABEL_16:
    Irp->IoStatus.Status = 0;
    goto LABEL_20;
  }
  if ( v7 > *(_DWORD *)(a2 + 24) )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v9 = Irp->Tail.Overlay.CurrentStackLocation;
    v9[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciBusPowerUpCompletion;
    v9[-1].Context = (void *)a3;
    v9[-1].Control = -32;
    v10 = *(_DEVICE_OBJECT **)(a3 + 272);
    return IofCallDriver(v10, Irp);
  }
  v12 = PciBusPowerDown(a3, a2);
  Irp->IoStatus.Status = v12;
  v13 = v12;
  if ( v12 >= 0 )
  {
LABEL_20:
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    v10 = *(_DEVICE_OBJECT **)(a3 + 272);
    return IofCallDriver(v10, Irp);
  }
  IofCompleteRequest(Irp, 0);
  return v13;
}
