/*
 * XREFs of ?PmSystemControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001C490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmSystemControl(_DEVICE_OBJECT *DeviceObject, _QWORD *Irp)
{
  __int64 v2; // rsi
  unsigned __int32 v4; // edi
  __int64 v5; // rax
  __int64 v7; // rax
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)DeviceObject + 8);
  v4 = 0;
  IrpDisposition = IrpForward;
  v5 = Irp[23];
  if ( *(_BYTE *)(v5 + 1) == 13 )
  {
    if ( *(_DWORD *)(v5 + 24) == 16 )
    {
      v7 = *(_QWORD *)(v5 + 32);
      if ( *(_DWORD *)v7 == 1 )
        *(_QWORD *)(v2 + 712) = *(_QWORD *)(v7 + 8);
      else
        v4 = -1073741637;
    }
    else
    {
      v4 = -1073741820;
    }
    Irp[7] = 0LL;
    *((_DWORD *)Irp + 12) = v4;
    goto LABEL_10;
  }
  v4 = WmiSystemControl((PWMILIB_CONTEXT)(v2 + 728), DeviceObject, (PIRP)Irp, &IrpDisposition);
  if ( IrpDisposition )
  {
    if ( IrpDisposition != IrpNotCompleted )
    {
      ++*((_BYTE *)Irp + 67);
      Irp[23] += 72LL;
      return (unsigned __int32)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)Irp);
    }
LABEL_10:
    IofCompleteRequest((PIRP)Irp, 0);
  }
  return v4;
}
