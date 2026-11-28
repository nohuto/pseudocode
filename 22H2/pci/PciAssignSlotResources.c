/*
 * XREFs of PciAssignSlotResources @ 0x1C0067240
 * Callers:
 *     <none>
 * Callees:
 *     PciUpdateHardware @ 0x1C00041E0 (PciUpdateHardware.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     PciProgramInterruptResource @ 0x1C000CD10 (PciProgramInterruptResource.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     memcmp @ 0x1C0011F70 (memcmp.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     PciFindDeviceByLocation @ 0x1C00249C8 (PciFindDeviceByLocation.c)
 *     PciProcessStartResources @ 0x1C0040760 (PciProcessStartResources.c)
 *     PciBuildRequirementsList @ 0x1C00483A0 (PciBuildRequirementsList.c)
 *     PciCacheLegacyDeviceRouting @ 0x1C0066348 (PciCacheLegacyDeviceRouting.c)
 */

__int64 __fastcall PciAssignSlotResources(
        _UNICODE_STRING *a1,
        _UNICODE_STRING *a2,
        struct _DRIVER_OBJECT *a3,
        _DEVICE_OBJECT *a4,
        int a5,
        int a6,
        int a7,
        PCM_RESOURCE_LIST *a8)
{
  unsigned int v9; // edi
  PIO_RESOURCE_REQUIREMENTS_LIST v10; // rsi
  __int64 DeviceByLocation; // rax
  __int64 v13; // rbx
  __int64 v14; // r12
  int started; // edi
  int v16; // eax
  _OWORD *v17; // rdi
  char *v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  PCM_RESOURCE_LIST v26; // rdx
  __int64 v27; // r10
  unsigned int v28; // r9d
  unsigned int Count; // ebx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *PartialDescriptors; // r8
  __int64 v31; // rcx
  PCM_RESOURCE_LIST AllocatedResources; // [rsp+50h] [rbp-B0h] BYREF
  PIO_RESOURCE_REQUIREMENTS_LIST RequestedResources; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h] BYREF
  PDRIVER_OBJECT DriverObject; // [rsp+68h] [rbp-98h]
  PUNICODE_STRING DriverClassName; // [rsp+70h] [rbp-90h]
  PUNICODE_STRING RegistryPath; // [rsp+78h] [rbp-88h]
  PCM_RESOURCE_LIST *v38; // [rsp+80h] [rbp-80h]
  unsigned __int8 v39[80]; // [rsp+90h] [rbp-70h] BYREF
  char Buf2[272]; // [rsp+E0h] [rbp-20h] BYREF

  DriverObject = a3;
  DriverClassName = a2;
  RegistryPath = a1;
  v38 = a8;
  memset(Buf2, 0, 0x104uLL);
  v9 = 72;
  memset(v39, 0, 0x48uLL);
  v10 = 0LL;
  v34 = 0LL;
  *a8 = 0LL;
  RequestedResources = 0LL;
  AllocatedResources = 0LL;
  if ( a5 != 5 )
    return 3221225485LL;
  DeviceByLocation = PciFindDeviceByLocation(a6, a7, 0);
  v13 = DeviceByLocation;
  if ( !DeviceByLocation )
    return 3221225664LL;
  if ( *(_DWORD *)(DeviceByLocation + 4) )
    return 3221225562LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v14 = 2LL;
  if ( *(_BYTE *)(v13 + 48) != 2 )
    v9 = 64;
  PciReadDeviceConfig(v13, v39, 0, v9);
  started = PciCacheLegacyDeviceRouting(
              (__int64)a4,
              a6,
              a7,
              v39[60],
              v39[61],
              v39[11],
              v39[10],
              *(_QWORD *)(*(_QWORD *)(v13 + 144) + 280LL),
              v13,
              &v34);
  if ( started >= 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v13 + 1400), 0x10uLL);
    v16 = PciBuildRequirementsList(v13, &RequestedResources);
    v10 = RequestedResources;
    started = v16;
    if ( v16 < 0 )
      goto LABEL_29;
    started = IoAssignResources(
                RegistryPath,
                DriverClassName,
                DriverObject,
                a4,
                RequestedResources,
                &AllocatedResources);
    if ( started < 0 )
      goto LABEL_29;
    started = PciProcessStartResources(v13, AllocatedResources, (__int64)AllocatedResources, Buf2, (void *)(v13 + 904));
    if ( started < 0 )
      goto LABEL_29;
    v17 = (_OWORD *)(v13 + 224);
    if ( memcmp((const void *)(v13 + 224), Buf2, 0x104uLL) )
    {
      v18 = Buf2;
      do
      {
        v19 = *((_OWORD *)v18 + 1);
        *v17 = *(_OWORD *)v18;
        v20 = *((_OWORD *)v18 + 2);
        v17[1] = v19;
        v21 = *((_OWORD *)v18 + 3);
        v17[2] = v20;
        v22 = *((_OWORD *)v18 + 4);
        v17[3] = v21;
        v23 = *((_OWORD *)v18 + 5);
        v17[4] = v22;
        v24 = *((_OWORD *)v18 + 6);
        v17[5] = v23;
        v25 = *((_OWORD *)v18 + 7);
        v18 += 128;
        v17[6] = v24;
        v17 += 8;
        *(v17 - 1) = v25;
        --v14;
      }
      while ( v14 );
      *(_DWORD *)v17 = *(_DWORD *)v18;
    }
    started = PciUpdateHardware(v13, 0);
    if ( started < 0 || (started = PciProgramInterruptResource(v13), started < 0) )
    {
LABEL_29:
      PciCacheLegacyDeviceRouting(
        v34,
        a6,
        a7,
        v39[60],
        v39[61],
        v39[11],
        v39[10],
        *(_QWORD *)(*(_QWORD *)(v13 + 144) + 280LL),
        v13,
        0LL);
    }
    else
    {
      v26 = AllocatedResources;
      v27 = 0LL;
      v28 = 0;
      Count = AllocatedResources->List[0].PartialResourceList.Count;
      if ( Count )
      {
        PartialDescriptors = AllocatedResources->List[0].PartialResourceList.PartialDescriptors;
        do
        {
          if ( PartialDescriptors->Type == 0x81 )
          {
            --v26->List[0].PartialResourceList.Count;
          }
          else
          {
            if ( (unsigned int)v27 < v28 )
            {
              v31 = v27;
              *(_OWORD *)&v26->List[0].PartialResourceList.PartialDescriptors[v31].Type = *(_OWORD *)&PartialDescriptors->Type;
              *((_DWORD *)&v26->List[0].PartialResourceList.PartialDescriptors[v31].u.Memory48 + 3) = *((_DWORD *)&PartialDescriptors->u.Memory48 + 3);
            }
            v27 = (unsigned int)(v27 + 1);
          }
          ++v28;
          ++PartialDescriptors;
        }
        while ( v28 < Count );
        v26 = AllocatedResources;
      }
      AllocatedResources = 0LL;
      started = 0;
      *v38 = v26;
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  if ( v10 )
    ExFreePoolWithTag(v10, 0x42696350u);
  if ( AllocatedResources )
    ExFreePoolWithTag(AllocatedResources, 0);
  return (unsigned int)started;
}
