/*
 * XREFs of USBPORT_PnPAddDevice @ 0x1C001CAA0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AllocateWorkItem @ 0x1C00185C0 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_InitStateVars @ 0x1C0019C4C (USBPORT_InitStateVars.c)
 *     USBPORT_RegisterDeviceInterface @ 0x1C001BD14 (USBPORT_RegisterDeviceInterface.c)
 *     USBPORT_LogAlloc @ 0x1C001D66C (USBPORT_LogAlloc.c)
 *     MPx_InitializeHsbController @ 0x1C001D6FC (MPx_InitializeHsbController.c)
 *     USBPORT_FindMiniport @ 0x1C001DF1C (USBPORT_FindMiniport.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 *     USBPORT_LogFree @ 0x1C0041314 (USBPORT_LogFree.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C0052008 (USBPORT_MakeHcdDeviceName.c)
 */

__int64 __fastcall USBPORT_PnPAddDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT TargetDevice)
{
  ULONG v2; // esi
  __int64 Miniport; // r14
  int v6; // ebx
  signed int HcdDeviceName; // edi
  char *DeviceExtension; // rbx
  PDEVICE_OBJECT v9; // rax
  PDEVICE_OBJECT v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ecx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(_QWORD); // rax
  __m128i si128; // xmm0
  void *v20; // rsi
  void *v21; // rcx
  void *v22; // rcx
  __int64 v23; // rcx
  _DEVICE_OBJECT *v24; // rcx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-10h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+90h] [rbp+40h] BYREF

  SourceDevice = 0LL;
  v2 = 0;
  DeviceName = 0LL;
  Miniport = USBPORT_FindMiniport();
  v6 = *(_DWORD *)(Miniport + 72);
  while ( 1 )
  {
    HcdDeviceName = USBPORT_MakeHcdDeviceName(&DeviceName, v2);
    if ( HcdDeviceName < 0 )
      goto LABEL_15;
    HcdDeviceName = IoCreateDevice(DriverObject, v6 + 7168, &DeviceName, 4u, 0x100u, 0, &SourceDevice);
    RtlFreeUnicodeString(&DeviceName);
    if ( HcdDeviceName >= 0 )
      break;
    ++v2;
    if ( HcdDeviceName != -1073741771 )
      goto LABEL_15;
  }
  DeviceExtension = (char *)SourceDevice->DeviceExtension;
  *(_DWORD *)DeviceExtension = 1329874504;
  v9 = SourceDevice;
  *((_DWORD *)DeviceExtension + 16) = 0;
  *((_DWORD *)DeviceExtension + 1093) = 0;
  *((_QWORD *)DeviceExtension + 2) = v9;
  *((_QWORD *)DeviceExtension + 128) = TargetDevice;
  v10 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *((_QWORD *)DeviceExtension + 129) = v10;
  *((_DWORD *)DeviceExtension + 578) = v2;
  if ( v10 )
  {
    *((_QWORD *)DeviceExtension + 137) = Miniport;
    *((_QWORD *)DeviceExtension + 136) = DeviceExtension + 7168;
    *((_DWORD *)DeviceExtension + 332) |= 0x2000u;
    *(_QWORD *)(DeviceExtension + 1068) = *(_QWORD *)(Miniport + 84);
    DeviceExtension[1075] = 0;
    *((_OWORD *)DeviceExtension + 62) = 0LL;
    *((_DWORD *)DeviceExtension + 330) = *(_DWORD *)(*((_QWORD *)DeviceExtension + 137) + 60LL);
    HcdDeviceName = MPx_InitializeHsbController(DeviceExtension);
    if ( HcdDeviceName >= 0 )
    {
      v11 = 712LL;
      *((_QWORD *)DeviceExtension + 1) = USBPORT_Triage_Info;
      v13 = -1;
      v14 = *(_DWORD *)(Miniport + 76) + 712;
      if ( v14 >= 0x2C8 )
        v13 = *(_DWORD *)(Miniport + 76) + 712;
      HcdDeviceName = *(_DWORD *)(Miniport + 76) >= 0xFFFFFD38 ? 0xC0000095 : 0;
      *((_DWORD *)DeviceExtension + 1146) = v13;
      if ( v14 >= 0x2C8 )
      {
        WorkItem = USBPORT_AllocateWorkItem(SourceDevice, 1);
        *((_QWORD *)DeviceExtension + 628) = WorkItem;
        if ( WorkItem )
        {
          *((_DWORD *)DeviceExtension + 1254) = 0;
          USBPORT_InitStateVars(SourceDevice);
          v16 = *((_QWORD *)DeviceExtension + 137);
          if ( *(_DWORD *)(v16 + 32) >= 0x12Cu )
          {
            v17 = *(void (__fastcall **)(_QWORD))(v16 + 872);
            if ( v17 )
              v17(*((_QWORD *)DeviceExtension + 136));
          }
          USBPORT_LogAlloc(DeviceExtension + 24);
          si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          *(__m128i *)(DeviceExtension + 100) = si128;
          *(__m128i *)(DeviceExtension + 76) = si128;
          HcdDeviceName = USBPORT_RegisterDeviceInterface(
                            (__int64)DeviceExtension,
                            *((_DEVICE_OBJECT **)DeviceExtension + 128),
                            &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
          if ( HcdDeviceName >= 0 )
          {
            SourceDevice->Flags |= *(_DWORD *)(*((_QWORD *)DeviceExtension + 129) + 48LL) & 0x4014;
            SourceDevice->Flags |= 0x2000u;
            SourceDevice->Flags &= ~0x80u;
            HcdDeviceName = 0;
LABEL_15:
            if ( SourceDevice )
              *((_DWORD *)SourceDevice->DeviceExtension + 332) &= ~0x2000u;
            return (unsigned int)HcdDeviceName;
          }
        }
        else
        {
          HcdDeviceName = -1073741670;
        }
      }
    }
  }
  else
  {
    HcdDeviceName = -1073741823;
  }
  if ( SourceDevice )
  {
    v20 = (void *)*((_QWORD *)DeviceExtension + 628);
    if ( v20 )
    {
      IoUninitializeWorkItem(*((PIO_WORKITEM *)DeviceExtension + 628));
      ExFreePoolWithTag(v20, 0x70627375u);
      *((_QWORD *)DeviceExtension + 628) = 0LL;
    }
    v21 = (void *)*((_QWORD *)DeviceExtension + 747);
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0x70627375u);
      *((_QWORD *)DeviceExtension + 747) = 0LL;
    }
    v22 = (void *)*((_QWORD *)DeviceExtension + 658);
    if ( v22 )
      ExFreePoolWithTag(v22, 0x70627375u);
    v23 = *((_QWORD *)DeviceExtension + 653);
    if ( v23 )
    {
      LOBYTE(v12) = 1;
      LOBYTE(v11) = 1;
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(v23, v11, v12, 0LL);
    }
    USBPORT_LogFree(v23, DeviceExtension + 24);
    v24 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 129);
    if ( v24 )
      IoDetachDevice(v24);
    IoDeleteDevice(SourceDevice);
  }
  return (unsigned int)HcdDeviceName;
}
