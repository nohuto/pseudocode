/*
 * XREFs of PmInitializePartitionTableCache @ 0x1C0010820
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009884 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDeviceParameterBinary @ 0x1C0028464 (PmGetDeviceParameterBinary.c)
 */

__int64 __fastcall PmInitializePartitionTableCache(struct _DEVICE_EXTENSION *a1)
{
  int DeviceParameterBinary; // edi

  DeviceParameterBinary = PmGetDeviceParameterBinary(a1);
  if ( DeviceParameterBinary >= 0 )
    return (unsigned int)-1073741820;
  return (unsigned int)DeviceParameterBinary;
}
