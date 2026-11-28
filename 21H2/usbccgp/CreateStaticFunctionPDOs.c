/*
 * XREFs of CreateStaticFunctionPDOs @ 0x1C0026420
 * Callers:
 *     StartParentFdo @ 0x1C0025040 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00047C0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006880 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008990 (WPP_RECORDER_SF_dd.c)
 *     Feature_IPPoverUSB__private_IsEnabledDeviceUsage @ 0x1C000E3BC (Feature_IPPoverUSB__private_IsEnabledDeviceUsage.c)
 *     CheckIppUsbAltIndex @ 0x1C000F40C (CheckIppUsbAltIndex.c)
 *     IHVPrinterDriversAllowed @ 0x1C000F768 (IHVPrinterDriversAllowed.c)
 *     RecordStartFailData @ 0x1C000F984 (RecordStartFailData.c)
 *     _guard_dispatch_icall_nop @ 0x1C000FFC0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00102C0 (memset.c)
 *     InitCSInfo @ 0x1C0013BB8 (InitCSInfo.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002B0D4 (AllocateResourcesForFunctionSuspend.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002B6EC (FreeResourcesForFunctionSuspend.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BDD4 (IsFunctionRemoteWakeCapable.c)
 *     SetFunctionHandleData @ 0x1C002C110 (SetFunctionHandleData.c)
 */

__int64 __fastcall CreateStaticFunctionPDOs(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v2; // esi
  NTSTATUS ResourcesForFunctionSuspend; // ebp
  unsigned int v5; // r13d
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // rdx
  int v9; // esi
  unsigned __int8 (__fastcall *v10)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD); // r15
  unsigned int v11; // r14d
  unsigned int v12; // eax
  __int64 v13; // rdi
  unsigned __int8 *v14; // rax
  __int64 v15; // r9
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // r10
  unsigned __int8 *v18; // rax
  __int64 Pool2; // rax
  __int64 v20; // rdx
  _UNKNOWN **v21; // rdx
  unsigned int v22; // r12d
  __int64 v23; // r14
  __int64 v24; // r15
  __int64 v25; // r14
  int v26; // edx
  char *DeviceExtension; // rdi
  char *v28; // rdi
  int v29; // eax
  int v30; // ecx
  unsigned __int8 *v31; // rsi
  __int64 v32; // rcx
  PUSB_INTERFACE_DESCRIPTOR v33; // rax
  PUSB_INTERFACE_DESCRIPTOR v34; // r15
  __int64 v35; // rcx
  char v36; // cl
  __int64 v37; // rax
  char v38; // al
  _QWORD *v39; // rcx
  unsigned int i; // edi
  _DEVICE_OBJECT *v41; // rsi
  int DeviceCharacteristics; // [rsp+20h] [rbp-58h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-50h]
  char Exclusiveb; // [rsp+28h] [rbp-50h]
  BOOLEAN Exclusivea[8]; // [rsp+28h] [rbp-50h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT *DeviceObjecta; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT *DeviceObjectb; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT v50; // [rsp+80h] [rbp+8h] BYREF
  __int64 v51; // [rsp+88h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 56);
  v2 = 0;
  ResourcesForFunctionSuspend = 0;
  v5 = 0;
  v6 = 0;
  LOBYTE(v7) = *(_BYTE *)(v1 + 4);
  if ( (_BYTE)v7 )
  {
    do
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL * v6);
      if ( *(_BYTE *)(v8 + 5) == 13 )
      {
        v9 = *(unsigned __int8 *)(v8 + 2);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          Exclusiveb = *(_BYTE *)(v8 + 2);
          LOBYTE(v8) = 4;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1376),
            v8,
            1,
            10,
            (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
            Exclusiveb);
        }
        InitCSInfo(a1, v9);
      }
      v7 = *(unsigned __int8 *)(v1 + 4);
      ++v6;
    }
    while ( v6 < v7 );
    v2 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusive = (unsigned __int8)v7;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1376),
      4u,
      1u,
      0xBu,
      (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
      *(_QWORD *)Exclusive,
      *(_DWORD *)(a1 + 116));
  }
  v10 = 0LL;
  v11 = 0;
  if ( (*(_DWORD *)(a1 + 1236) & 2) != 0 && *(_QWORD *)(a1 + 1288) )
    v10 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD))(a1 + 1288);
  v12 = *(_DWORD *)(a1 + 116);
  if ( v10 )
  {
    if ( v12 )
    {
      do
      {
        v13 = *(_QWORD *)(a1 + 1144) + 88LL * v2;
        v14 = *(unsigned __int8 **)(v13 + 16);
        if ( v14 )
        {
          v15 = v14[4];
          v16 = v14[5];
          v17 = v14[6];
        }
        else
        {
          v18 = ***(unsigned __int8 ****)(v13 + 8);
          v15 = v18[5];
          v16 = v18[6];
          v17 = v18[7];
        }
        Exclusive[0] = v17;
        LOBYTE(DeviceCharacteristics) = v16;
        if ( v10(
               *(_QWORD *)(a1 + 1256),
               *(unsigned __int8 *)(v13 + 5),
               *(unsigned __int8 *)(v13 + 6),
               v15,
               DeviceCharacteristics,
               *(_DWORD *)Exclusive) )
        {
          ++v11;
        }
        else
        {
          *(_DWORD *)(v13 + 80) |= 0x10u;
        }
        ++v2;
      }
      while ( v2 < *(_DWORD *)(a1 + 116) );
    }
    v12 = v11;
  }
  *(_DWORD *)(a1 + 120) = v12;
  Pool2 = ExAllocatePool2(64LL, 8LL * v12 + 16, 1130525525LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
  {
    v21 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        (_DWORD)v21,
        8,
        12,
        (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
        0);
    }
    LODWORD(DeviceObject) = 0;
    ResourcesForFunctionSuspend = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1129530929, 0LL, (size_t)DeviceObject);
    *(_QWORD *)(a1 + 128) = 0LL;
LABEL_72:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        v20,
        8,
        17,
        (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
        ResourcesForFunctionSuspend);
    }
    return (unsigned int)ResourcesForFunctionSuspend;
  }
  v22 = 0;
  if ( !*(_DWORD *)(a1 + 116) )
    goto LABEL_59;
  while ( 1 )
  {
    v23 = *(_QWORD *)(a1 + 1144);
    v24 = 88LL * v22;
    v50 = 0LL;
    v25 = v24 + v23;
    v51 = v24;
    if ( (*(_DWORD *)(v25 + 80) & 0x10) == 0 )
      break;
LABEL_58:
    if ( ++v22 >= *(_DWORD *)(a1 + 116) )
      goto LABEL_59;
  }
  if ( v5 >= *(_DWORD *)(a1 + 120) )
  {
    ResourcesForFunctionSuspend = -1073741668;
    goto LABEL_66;
  }
  ResourcesForFunctionSuspend = IoCreateDevice(*(PDRIVER_OBJECT *)(a1 + 16), 0x578u, 0LL, 0x22u, 0x80u, 0, &v50);
  if ( ResourcesForFunctionSuspend >= 0 && v50 )
  {
    DeviceExtension = (char *)v50->DeviceExtension;
    memset(DeviceExtension + 5, 0, 0x573uLL);
    strcpy(DeviceExtension, "UsbC");
    v28 = DeviceExtension + 8;
    v50->Flags |= 0x2000u;
    *(_DWORD *)v28 = 1131373648;
    *((_DWORD *)v28 + 1) = v22;
    *((_QWORD *)v28 + 28) = v50;
    *((_QWORD *)v28 + 29) = a1;
    *((_QWORD *)v28 + 36) = 0LL;
    v28[118] = 0;
    *((_QWORD *)v28 + 30) = v25;
    *((_DWORD *)v28 + 4) = 1;
    *((_QWORD *)v28 + 51) = 0LL;
    *((_DWORD *)v28 + 74) = 8;
    v28[301] = *(_BYTE *)(a1 + 1370) == 0;
    *((_QWORD *)v28 + 49) = *(_QWORD *)(a1 + 1376);
    *((_QWORD *)v28 + 44) = v28 + 344;
    *((_QWORD *)v28 + 43) = v28 + 344;
    *((_QWORD *)v28 + 42) = 0LL;
    *((_QWORD *)v28 + 45) = 0LL;
    *((_DWORD *)v28 + 77) = 1;
    KeInitializeEvent((PRKEVENT)v28 + 13, NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v28 + 35);
    KeInitializeEvent((PRKEVENT)(v28 + 416), SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)v28 + 55);
    *((_QWORD *)v28 + 57) = v28 + 448;
    *((_QWORD *)v28 + 56) = v28 + 448;
    *((_QWORD *)v28 + 13) = v28 + 96;
    *((_QWORD *)v28 + 12) = v28 + 96;
    IoCsqInitialize(
      (PIO_CSQ)(v28 + 32),
      (PIO_CSQ_INSERT_IRP)WaitWakeInsertIrp,
      (PIO_CSQ_REMOVE_IRP)WaitWakeRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)WaitWakePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)WaitWakeAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)WaitWakeReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)WaitWakeCancelComplete);
    *((_QWORD *)v28 + 24) = v28 + 184;
    *((_QWORD *)v28 + 23) = v28 + 184;
    IoCsqInitialize(
      (PIO_CSQ)(v28 + 120),
      (PIO_CSQ_INSERT_IRP)PdoIdleInsertIrp,
      (PIO_CSQ_REMOVE_IRP)PdoIdleRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)PdoIdlePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)PdoIdleAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)PdoIdleReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)PdoIdleCancelComplete);
    KeInitializeEvent((PRKEVENT)(v28 + 200), NotificationEvent, 1u);
    v29 = *(unsigned __int8 *)(v25 + 5);
    *((_DWORD *)v28 + 2) = v29;
    v30 = *(unsigned __int8 *)(v25 + 6);
    *((_DWORD *)v28 + 3) = v30;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObjectb) = v29;
      *(_DWORD *)Exclusivea = v30;
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1376),
        4u,
        1u,
        0xEu,
        (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
        *(_QWORD *)Exclusivea,
        DeviceObjectb);
    }
    *((_OWORD *)v28 + 16) = *(_OWORD *)(a1 + 96);
    *((_WORD *)v28 + 136) = *(_WORD *)(a1 + 112);
    v31 = ***(unsigned __int8 ****)(v25 + 8);
    v32 = *((_QWORD *)v28 + 29);
    if ( *(_WORD *)(v32 + 98) > 0x200u && (*(_DWORD *)(v32 + 1232) & 0x20) == 0 )
    {
      v33 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(v32 + 48),
              ***(PVOID ***)(v25 + 8),
              v31[2],
              -1,
              8,
              6,
              98);
      if ( v33 )
      {
        if ( !*(_BYTE *)(*((_QWORD *)v28 + 29) + 1371LL) )
        {
          v28[303] = 1;
          v28[305] = v33->bAlternateSetting;
        }
      }
    }
    if ( (unsigned int)Feature_IPPoverUSB__private_IsEnabledDeviceUsage()
      && IHVPrinterDriversAllowed()
      && v31[5] == 0xFF )
    {
      v34 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(*((_QWORD *)v28 + 29) + 48LL),
              v31,
              v31[2],
              -1,
              7,
              1,
              4);
      if ( v34 )
      {
        v35 = *((_QWORD *)v28 + 29);
        v28[303] = 1;
        if ( CheckIppUsbAltIndex(*(_WORD *)(v35 + 104), *(_WORD *)(v35 + 106), v31[2]) )
        {
          v28[304] = 1;
          v28[305] = v34->bAlternateSetting;
        }
      }
      v24 = v51;
    }
    v36 = *(_BYTE *)(***(_QWORD ***)(v25 + 8) + 8LL);
    if ( v36 )
      v28[271] = v36;
    v37 = *(_QWORD *)(v25 + 16);
    if ( v37 )
    {
      v38 = *(_BYTE *)(v37 + 7);
      if ( v38 )
        v28[271] = v38;
    }
    v20 = v5++;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v20 + 8) = v50;
    *(_QWORD *)(v24 + *(_QWORD *)(a1 + 1144) + 72) = v50;
    v50->StackSize = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL) + 1;
    if ( *(_BYTE *)(a1 + 1369) )
      SetFunctionHandleData(a1, v28, *(_QWORD *)(*(_QWORD *)(a1 + 1360) + 8LL * v22));
    if ( *(_BYTE *)(a1 + 1370) )
    {
      ResourcesForFunctionSuspend = AllocateResourcesForFunctionSuspend(a1, v28);
      if ( ResourcesForFunctionSuspend < 0 )
        goto LABEL_59;
      *(_BYTE *)(*((_QWORD *)v28 + 48) + 57LL) = IsFunctionRemoteWakeCapable(a1, v28);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObjectb) = v5;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 1376),
        4u,
        1u,
        0xFu,
        (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
        v50,
        DeviceObjectb);
    }
    goto LABEL_58;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v26) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      v26,
      8,
      13,
      (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
      ResourcesForFunctionSuspend);
  }
  LODWORD(DeviceObjecta) = 0;
  RecordStartFailData(a1, ResourcesForFunctionSuspend, 0, -1610612731, 1129530930, 0LL, (size_t)DeviceObjecta);
LABEL_59:
  if ( ResourcesForFunctionSuspend < 0 )
  {
LABEL_66:
    v39 = *(_QWORD **)(a1 + 128);
    if ( v39 )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 120); ++i )
      {
        v39 = *(_QWORD **)(a1 + 128);
        v41 = (_DEVICE_OBJECT *)v39[i + 1];
        if ( v41 )
        {
          FreeResourcesForFunctionSuspend(v41->DeviceExtension);
          IoDeleteDevice(v41);
          v39 = *(_QWORD **)(a1 + 128);
        }
      }
      ExFreePoolWithTag(v39, 0x43627355u);
      *(_QWORD *)(a1 + 128) = 0LL;
    }
    goto LABEL_72;
  }
  **(_DWORD **)(a1 + 128) = *(_DWORD *)(a1 + 120);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v20) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      v20,
      1,
      16,
      (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
      *(_DWORD *)(a1 + 120));
  }
  return (unsigned int)ResourcesForFunctionSuspend;
}
