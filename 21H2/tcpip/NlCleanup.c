/*
 * XREFs of NlCleanup @ 0x1C023355C
 * Callers:
 *     DriverEntry @ 0x1C025D1F0 (DriverEntry.c)
 *     NlStartup @ 0x1C025E084 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     TcpTemplatesShutdown @ 0x1C0119CD8 (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C012C7F4 (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C0141530 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C01418EC (EQoSDeregisterDevice.c)
 *     WPP_SF_s @ 0x1C014CF38 (WPP_SF_s_ea_1C014CF38.c)
 *     IpngpDereferenceDriver @ 0x1C014D920 (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C014E9F8 (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x1C0167A38 (IppCleanupSharedHashContext.c)
 *     IppCleanupLocalityModule @ 0x1C016A3A8 (IppCleanupLocalityModule.c)
 *     IppCleanupSegLibContext @ 0x1C016B030 (IppCleanupSegLibContext.c)
 *     IppUnInitializeBatching @ 0x1C016C0DC (IppUnInitializeBatching.c)
 *     IppStopModules @ 0x1C02333F8 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C0233A1C (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C0233B80 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C023C3E0 (IPSecUnInitAllModules.c)
 *     IPSecGetActiveOperationCount @ 0x1C024A580 (IPSecGetActiveOperationCount.c)
 *     IPSecDelayExecution @ 0x1C024FEB8 (IPSecDelayExecution.c)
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
  v2 = &off_1C01C7288;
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
  EQoSDeregisterDevice((_DEVICE_OBJECT *)qword_1C0204470);
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_1C020B540 = 1;
  if ( Handle )
    PoUnregisterPowerSettingCallback(Handle);
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C020B380);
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
