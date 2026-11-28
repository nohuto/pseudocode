/*
 * XREFs of ?PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z @ 0x1C00270C0
 * Callers:
 *     DriverEntry @ 0x1C00291EC (DriverEntry.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C000E640 (McGenEventUnregister_EtwUnregister.c)
 *     wil_UninitializeFeatureStaging @ 0x1C001C008 (wil_UninitializeFeatureStaging.c)
 *     PmVolumeManagerRemoval @ 0x1C00287A0 (PmVolumeManagerRemoval.c)
 */

void __fastcall PmUnload(struct _DRIVER_OBJECT *a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  __int64 v3; // rcx
  _QWORD *i; // rdi
  void *v5; // rcx
  void *v6; // rcx
  REGHANDLE v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( PmControlObject )
  {
    v1 = *((_QWORD *)PmControlObject + 8);
    v2 = *(void **)(v1 + 400);
    if ( v2 )
      IoUnregisterPlugPlayNotification(v2);
    KeWaitForSingleObject((PVOID)(v1 + 16), Executive, 0, 0, 0LL);
    for ( i = (_QWORD *)(v1 + 72); (_QWORD *)*i != i; PmVolumeManagerRemoval(v3, *i) )
      ;
    KeReleaseMutex((PRKMUTEX)(v1 + 16), 0);
    v5 = *(void **)(v1 + 416);
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\PartmgrControl");
    IoDeleteSymbolicLink(&DestinationString);
    v6 = *(void **)(v1 + 184);
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
    IoDeleteDevice(PmControlObject);
    PmControlObject = 0LL;
  }
  wil_UninitializeFeatureStaging();
  McGenEventUnregister_EtwUnregister();
  v7 = RegHandle;
  RegHandle = 0LL;
  dword_1C0017048 = 0;
  EtwUnregister(v7);
}
