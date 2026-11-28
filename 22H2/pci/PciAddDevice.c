/*
 * XREFs of PciAddDevice @ 0x1C003F5C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x1C000518C (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_q @ 0x1C00052D8 (WPP_RECORDER_SF_q.c)
 *     PciFpgaControlInit @ 0x1C0005398 (PciFpgaControlInit.c)
 *     RtlStringCbPrintfA @ 0x1C00053D4 (RtlStringCbPrintfA.c)
 *     PciGetHPXParameters @ 0x1C0005450 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0005564 (PciGetHPPParameters.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006CCC (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     ExpressDestroyVirtualBridge @ 0x1C001D530 (ExpressDestroyVirtualBridge.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C0025A78 (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     PciIsExternalFacingPort @ 0x1C003E53C (PciIsExternalFacingPort.c)
 *     PciProcessNewBridgedBus @ 0x1C003E620 (PciProcessNewBridgedBus.c)
 *     PciBusGetSecondaryInterface @ 0x1C003F094 (PciBusGetSecondaryInterface.c)
 *     PciIsHotplugInD3Supported @ 0x1C003F158 (PciIsHotplugInD3Supported.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C003F230 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciFindDeviceInTree @ 0x1C003F3BC (PciFindDeviceInTree.c)
 *     PciAddBusToTree @ 0x1C003F504 (PciAddBusToTree.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C00400B4 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0046CA0 (PciUpdateLegacyHardwareDescription.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0047740 (PciIsDeviceFeatureEnabled.c)
 *     PciSendPnpIrp @ 0x1C0048020 (PciSendPnpIrp.c)
 *     PciGetBusHackFlags @ 0x1C004B128 (PciGetBusHackFlags.c)
 *     PciProcessNewRootBus @ 0x1C00552D0 (PciProcessNewRootBus.c)
 *     PciCreateControlDevice @ 0x1C0055EC4 (PciCreateControlDevice.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C00563E4 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0056C30 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciRemoveBusFromTree @ 0x1C005F05C (PciRemoveBusFromTree.c)
 */

__int64 __fastcall PciAddDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT TargetDevice)
{
  struct _IO_WORKITEM *WorkItem; // r15
  int BusHackFlags; // ebx
  _DWORD *DeviceExtension; // rdi
  signed __int32 v7; // r12d
  int v8; // edx
  PDEVICE_OBJECT v9; // rax
  __int64 v10; // rdx
  int Default; // eax
  _DEVICE_OBJECT *v12; // rcx
  char **v13; // rcx
  _QWORD *v14; // rcx
  __int64 v16; // rbx
  bool v17; // zf
  __int64 v18; // r14
  int v19; // eax
  __int64 v20; // rax
  int v21; // edx
  int v22; // r8d
  int v23; // r9d
  __int64 v24; // rax
  void (__fastcall *v25)(_QWORD, char *); // rax
  int v26; // ebx
  __int64 v27; // rdx
  int v28; // eax
  int v29; // edx
  int DeviceCharacteristics; // [rsp+20h] [rbp-A9h]
  char v31; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v32[7]; // [rsp+41h] [rbp-88h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v34; // [rsp+50h] [rbp-79h] BYREF
  __int64 v35; // [rsp+58h] [rbp-71h] BYREF
  __int64 v36; // [rsp+60h] [rbp-69h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-61h] BYREF
  __int16 v38; // [rsp+70h] [rbp-59h] BYREF
  int v39; // [rsp+72h] [rbp-57h]
  __int16 v40; // [rsp+76h] [rbp-53h]
  GUID *v41; // [rsp+78h] [rbp-51h]
  int v42; // [rsp+80h] [rbp-49h]
  int v43; // [rsp+84h] [rbp-45h]
  _DWORD *v44; // [rsp+88h] [rbp-41h]
  __int64 v45; // [rsp+90h] [rbp-39h]
  __int128 v46; // [rsp+98h] [rbp-31h]
  __int128 v47; // [rsp+A8h] [rbp-21h]
  __int128 v48; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v49; // [rsp+C8h] [rbp-1h]
  char pszDest[16]; // [rsp+D8h] [rbp+Fh] BYREF

  v32[0] = 0;
  DeviceRegKey = 0LL;
  v39 = 0;
  v40 = 0;
  v43 = 0;
  v35 = 0LL;
  v34 = 0;
  SourceDevice = 0LL;
  v36 = 0LL;
  v46 = 0LL;
  WorkItem = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  PciFindDeviceInTree((__int64)TargetDevice, &v35, &v34, &v36);
  BusHackFlags = IoCreateDevice(DriverObject, 0x4F0u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( BusHackFlags < 0 || (WorkItem = IoAllocateWorkItem(SourceDevice)) == 0LL )
  {
LABEL_26:
    if ( SourceDevice )
      IoDeleteDevice(SourceDevice);
    if ( WorkItem )
      IoFreeWorkItem(WorkItem);
    return (unsigned int)BusHackFlags;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x4F0uLL);
  *((_QWORD *)DeviceExtension + 8) = WorkItem;
  *DeviceExtension = 1114202960;
  *((_QWORD *)DeviceExtension + 33) = SourceDevice;
  *((_QWORD *)DeviceExtension + 35) = TargetDevice;
  DeviceExtension[89] = 1;
  DeviceExtension[156] = 12;
  KeInitializeEvent((PRKEVENT)DeviceExtension + 7, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)DeviceExtension + 8, SynchronizationEvent, 1u);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 70);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 71);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 72);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 73);
  KeInitializeEvent((PRKEVENT)DeviceExtension + 25, NotificationEvent, 0);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 1, 0x42696350u, 0, 0, 0x20u);
  *((_QWORD *)DeviceExtension + 67) = DeviceExtension + 132;
  *((_QWORD *)DeviceExtension + 66) = DeviceExtension + 132;
  *((_QWORD *)DeviceExtension + 69) = DeviceExtension + 136;
  *((_QWORD *)DeviceExtension + 68) = DeviceExtension + 136;
  pszDest[0] = 0;
  *(_QWORD *)&v49 = 0LL;
  BYTE8(v49) = 0;
  *(_QWORD *)&v48 = 48LL;
  HIDWORD(v49) = 16;
  *((_QWORD *)&v48 + 1) = 0xC800001000LL;
  v7 = _InterlockedExchangeAdd(&dword_1C0034BB8, 1u);
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - PNP", v7 + 1);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v48, DeviceExtension + 216);
  if ( BusHackFlags < 0 )
    goto LABEL_13;
  *(_QWORD *)&v48 = 48LL;
  *(_QWORD *)&v49 = 0LL;
  BYTE8(v49) = 0;
  pszDest[0] = 0;
  HIDWORD(v49) = 16;
  *((_QWORD *)&v48 + 1) = 0xC800001000LL;
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - P&W", v7 + 1);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v48, DeviceExtension + 218);
  if ( BusHackFlags < 0 )
    goto LABEL_13;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_q(
      *((_QWORD *)DeviceExtension + 108),
      v8,
      2,
      10,
      (__int64)&WPP_ad6739b3d93d31b9eaec4ef49b3346eb_Traceguids,
      (char)TargetDevice);
  }
  v9 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *((_QWORD *)DeviceExtension + 34) = v9;
  if ( !v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_SF_q(
        Default,
        2,
        2,
        11,
        (__int64)&WPP_ad6739b3d93d31b9eaec4ef49b3346eb_Traceguids,
        (char)TargetDevice);
    }
    BusHackFlags = -1073741810;
    goto LABEL_13;
  }
  *((_QWORD *)DeviceExtension + 91) |= 0x100uLL;
  DeviceExtension[164] = 1;
  *(_QWORD *)(DeviceExtension + 1) = 0LL;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x800000uLL);
  BusHackFlags = PciGetBusHackFlags(DeviceExtension, DeviceExtension + 184);
  if ( BusHackFlags < 0 )
    goto LABEL_13;
  v16 = v36;
  if ( v36 && (unsigned int)PciIsDeviceFeatureEnabled(v36, L"BridgeUseNativeWakeInfo") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(v16 + 1400), 0x200000000000uLL);
  v17 = (PciSystemWideHackFlags & 0x4000) == 0;
  DeviceExtension[99] = 0;
  if ( v17 )
  {
    v38 = 2075;
    v41 = &GUID_D3COLD_SUPPORT_INTERFACE;
    v42 = 65608;
    v44 = DeviceExtension + 220;
    v45 = 0LL;
    if ( (int)PciSendPnpIrp(TargetDevice, &v38) >= 0
      && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 115))(
           *((_QWORD *)DeviceExtension + 111),
           1LL,
           DeviceExtension + 99) < 0 )
    {
      DeviceExtension[99] = 0;
    }
  }
  PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 2LL);
  v18 = v35;
  if ( !v35 )
  {
    BusHackFlags = PciProcessNewRootBus(DeviceExtension);
    if ( BusHackFlags >= 0 )
    {
      PciGetRootBusNumbersFromBootConfig(*((_QWORD *)DeviceExtension + 17), DeviceExtension + 73, DeviceExtension + 74);
      RtlInitializeBitMap(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL),
        (PULONG)(*((_QWORD *)DeviceExtension + 17) + 96LL),
        0x101u);
      RtlClearAllBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL));
      RtlSetBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL), 0, (unsigned __int8)DeviceExtension[73] + 1);
      RtlSetBits(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL),
        (unsigned __int8)DeviceExtension[74] + 1,
        *(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 80LL) - (unsigned __int8)DeviceExtension[74] - 1);
      if ( RtlAreBitsClear(
             (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 17) + 8LL) + 40LL),
             (unsigned __int8)DeviceExtension[73],
             DeviceExtension[74] - DeviceExtension[73] + 1)
        || (PciSystemWideHackFlags & 8) != 0 )
      {
        RtlSetBits(
          (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 17) + 8LL) + 40LL),
          (unsigned __int8)DeviceExtension[73],
          (unsigned __int8)DeviceExtension[74] - (unsigned __int8)DeviceExtension[73] + 1);
        if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 1584LL) & 1) == 0 )
        {
          if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_QWORD *)DeviceExtension + 33), v32) < 0 || v32[0] )
            _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 2u);
          else
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 0xFFFFFFFD);
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 1u);
        }
        PciAddBusToTree(DeviceExtension, 0LL);
        goto LABEL_75;
      }
      BusHackFlags = -1073741823;
    }
LABEL_13:
    v12 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 34);
    if ( v12 )
      IoDetachDevice(v12);
    v13 = (char **)*((_QWORD *)DeviceExtension + 18);
    if ( v13 )
    {
      if ( v13[116] )
      {
        ExpressDestroyVirtualBridge(v13[116]);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 928LL) = 0LL;
        v13 = (char **)*((_QWORD *)DeviceExtension + 18);
      }
      ExFreePoolWithTag(v13, 0x42696350u);
      *((_QWORD *)DeviceExtension + 18) = 0LL;
    }
    v14 = (_QWORD *)*((_QWORD *)DeviceExtension + 17);
    if ( v14 && (_DWORD *)v14[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v14, 0x42696350u);
      *((_QWORD *)DeviceExtension + 17) = 0LL;
    }
    if ( *((_QWORD *)DeviceExtension + 108) )
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    if ( *((_QWORD *)DeviceExtension + 109) )
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    goto LABEL_26;
  }
  if ( !DeviceExtension[99] )
  {
    v19 = 1;
    if ( *(int *)(v35 + 396) > 1 )
      v19 = 4;
    DeviceExtension[99] = v19;
  }
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(v18 + 136);
  PciAddBusToTree(DeviceExtension, v18);
  BusHackFlags = PciProcessNewBridgedBus((__int64)DeviceExtension, v34);
  if ( BusHackFlags < 0 )
    goto LABEL_92;
  v20 = *(_QWORD *)(v18 + 728);
  if ( (v20 & 0x2000000000LL) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000000uLL);
    v20 = *(_QWORD *)(v18 + 728);
  }
  if ( (v20 & 0x800000000LL) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x800000000uLL);
  PciBusGetSecondaryInterface((__int64)DeviceExtension);
  if ( PciIsHotplugInD3Supported(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000uLL);
  if ( PciIsFundamentalDeviceResetTriggeredOnD3ToD0(DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x80000000uLL);
    v24 = *((_QWORD *)DeviceExtension + 13);
    if ( v24 && !*(_QWORD *)(v24 + 144) )
      PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 1LL);
    v25 = (void (__fastcall *)(_QWORD, char *))*((_QWORD *)DeviceExtension + 116);
    v31 = 0;
    if ( v25 )
    {
      v25(*((_QWORD *)DeviceExtension + 111), &v31);
      if ( v31 )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x200000000uLL);
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 960LL) && PciIsExternalFacingPort(DeviceExtension) )
  {
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 18) + 960LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension
                                                                                             + 18)
                                                                                           + 952LL));
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x20000000uLL);
    *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 920LL) |= 0x800000u;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_qD(
      *((_QWORD *)DeviceExtension + 108),
      v21,
      v22,
      v23,
      DeviceCharacteristics,
      (char)DeviceExtension,
      *(_DWORD *)(v35 + 292));
LABEL_75:
  if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
    PciGetHPPParameters((__int64)DeviceExtension);
  if ( DeviceExtension[72] != 3
    || (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
    || (v26 = 8, !*((_QWORD *)DeviceExtension + 18)) )
  {
    v26 = 11;
  }
  DeviceExtension[158] = v26;
  RtlInitializeBitMap((PRTL_BITMAP)DeviceExtension + 19, DeviceExtension + 80, 0x100u);
  RtlClearAllBits((PRTL_BITMAP)DeviceExtension + 19);
  RtlSetBits((PRTL_BITMAP)DeviceExtension + 19, 0, (unsigned __int8)DeviceExtension[73] + 1);
  if ( (DeviceExtension[73] & 0xFFFF00) == 0 )
  {
    BusHackFlags = PciUpdateLegacyHardwareDescription(DeviceExtension);
    if ( BusHackFlags < 0 )
      goto LABEL_92;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 54), DeviceExtension + 58, 0x100u);
  if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 35), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
    *((_QWORD *)DeviceExtension + 91) |= 0x200000uLL;
  else
    ZwClose(DeviceRegKey);
  if ( _InterlockedIncrement(&PciCreateControlDeviceCount) == 1 )
  {
    BusHackFlags = PciCreateControlDevice();
    if ( BusHackFlags < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        v28 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v27);
        LOBYTE(v29) = 4;
        WPP_RECORDER_SF_d(v28, v29, 2, 13, (__int64)&WPP_ad6739b3d93d31b9eaec4ef49b3346eb_Traceguids, BusHackFlags);
      }
LABEL_92:
      PciRemoveBusFromTree(DeviceExtension);
      goto LABEL_13;
    }
  }
  if ( (unsigned __int8)PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
    PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
  PciFpgaControlInit((__int64)DeviceExtension);
  SourceDevice->Flags &= ~0x80u;
  return 0LL;
}
