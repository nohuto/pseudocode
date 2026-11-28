/*
 * XREFs of NlCleanup @ 0x1C02323CC
 * Callers:
 *     DriverEntry @ 0x1C025C1F0 (DriverEntry.c)
 *     NlStartup @ 0x1C025D084 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     TcpTemplatesShutdown @ 0x1C01185B8 (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C012AF94 (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C013FCF0 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C01400AC (EQoSDeregisterDevice.c)
 *     WPP_SF_s @ 0x1C014B6C8 (WPP_SF_s_ea_1C014B6C8.c)
 *     IpngpDereferenceDriver @ 0x1C014C0B0 (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C014D188 (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x1C01661C8 (IppCleanupSharedHashContext.c)
 *     IppCleanupLocalityModule @ 0x1C0168B38 (IppCleanupLocalityModule.c)
 *     IppCleanupSegLibContext @ 0x1C01697C0 (IppCleanupSegLibContext.c)
 *     IppUnInitializeBatching @ 0x1C016A86C (IppUnInitializeBatching.c)
 *     IppStopModules @ 0x1C0232268 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C023288C (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C02329F0 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 *     IPSecGetActiveOperationCount @ 0x1C02494E8 (IPSecGetActiveOperationCount.c)
 *     IPSecDelayExecution @ 0x1C024EE28 (IPSecDelayExecution.c)
 */

void NlCleanup()
{
  int v0; // esi
  int v1; // edi
  char **v2; // rbx
  char *v3; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppCleanupLocalityModule();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v0 = IpModuleStatus;
  v1 = 5;
  v2 = &off_1C01C6278;
  do
  {
    if ( (v0 & *(_DWORD *)(v2 - 1)) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
          *v2);
      }
      v3 = v2[4];
      if ( v3 )
        ((void (__fastcall *)(_QWORD))v3)(0LL);
    }
    v2 -= 6;
    --v1;
  }
  while ( v1 >= 0 );
  EQoSDeregisterDevice((_DEVICE_OBJECT *)qword_1C0203450);
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_1C020A300 = 1;
  if ( Handle )
    PoUnregisterPowerSettingCallback(Handle);
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C020A140);
  while ( (unsigned int)IPSecGetActiveOperationCount() )
    IPSecDelayExecution();
  IppUnInitializeBatching();
  IdpMainShutdown();
  IppCleanupSegLibContext();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Du, (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids);
  }
}
