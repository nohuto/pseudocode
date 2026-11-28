/*
 * XREFs of PciControl_DeviceControl @ 0x1C0061E14
 * Callers:
 *     PciDispatchDeviceControl @ 0x1C000F5A0 (PciDispatchDeviceControl.c)
 * Callees:
 *     PciQueryDeviceUsage @ 0x1C0061EA0 (PciQueryDeviceUsage.c)
 *     VmProxyAddRemovePath @ 0x1C006C7F4 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C006C9C4 (VmProxyClearPath.c)
 */

__int64 __fastcall PciControl_DeviceControl(__int64 a1, _IRP *a2)
{
  __int64 v2; // r9
  __int64 v4; // r8
  unsigned int v5; // ebx
  unsigned int DeviceUsage; // eax

  v2 = *(_QWORD *)(a1 + 64);
  v4 = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 2228224;
  switch ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x220000u:
      LODWORD(v4) = 1;
      goto LABEL_10;
    case 0x220004u:
      v4 = 0LL;
LABEL_10:
      DeviceUsage = VmProxyAddRemovePath(v2, a2, v4);
      goto LABEL_11;
    case 0x220008u:
      DeviceUsage = VmProxyClearPath(v2);
      goto LABEL_11;
    case 0x22000Cu:
      DeviceUsage = PciQueryDeviceUsage(
                      a2,
                      a2,
                      a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 2228232,
                      v2);
LABEL_11:
      v5 = DeviceUsage;
      goto LABEL_12;
  }
  v5 = -1073741808;
LABEL_12:
  a2->IoStatus.Status = v5;
  IofCompleteRequest(a2, 0);
  return v5;
}
