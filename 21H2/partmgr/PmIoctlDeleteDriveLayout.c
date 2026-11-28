/*
 * XREFs of PmIoctlDeleteDriveLayout @ 0x1C0026854
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B60 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmCreateDisk @ 0x1C002074C (PmCreateDisk.c)
 */

__int64 __fastcall PmIoctlDeleteDriveLayout(__int64 a1)
{
  __int64 v1; // rbx
  int Disk; // eax
  struct _KMUTANT *v3; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v1 + 56), Executive, 0, 0, 0LL);
  Disk = PmCreateDisk(v1, 0LL);
  v3 = (struct _KMUTANT *)(v1 + 56);
  LODWORD(v1) = Disk;
  KeReleaseMutex(v3, 0);
  return (unsigned int)v1;
}
