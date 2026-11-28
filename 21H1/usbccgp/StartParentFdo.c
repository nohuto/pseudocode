/*
 * XREFs of StartParentFdo @ 0x1C0023D10
 * Callers:
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004D10 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0007120 (QueryUSBStackAndDeviceCapabilities.c)
 *     GetInterfaceList @ 0x1C00074F0 (GetInterfaceList.c)
 *     WPP_RECORDER_SF_i @ 0x1C0007730 (WPP_RECORDER_SF_i.c)
 *     RtlStringCchPrintfA @ 0x1C00077E4 (RtlStringCchPrintfA.c)
 *     EnableIdleTimer @ 0x1C0007860 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008710 (WPP_RECORDER_SF_dd.c)
 *     __security_check_cookie @ 0x1C000D1A0 (__security_check_cookie.c)
 *     RecordStartFailData @ 0x1C000EB5C (RecordStartFailData.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     FreeInterfaceList @ 0x1C0010A30 (FreeInterfaceList.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0011434 (WPP_RECORDER_SF_ddd.c)
 *     ReportStartFailData @ 0x1C0012ED0 (ReportStartFailData.c)
 *     ResetDevice @ 0x1C0013018 (ResetDevice.c)
 *     ParentGetD3ColdInterface @ 0x1C0023618 (ParentGetD3ColdInterface.c)
 *     ParentQueryForInterface @ 0x1C0023740 (ParentQueryForInterface.c)
 *     GetParentFdoCapabilities @ 0x1C00239D0 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0023B70 (CallDriverSync.c)
 *     USBC_RegisterWmi @ 0x1C0024584 (USBC_RegisterWmi.c)
 *     CheckParentIdle @ 0x1C0024668 (CheckParentIdle.c)
 *     CreateFunctionList @ 0x1C0024740 (CreateFunctionList.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025100 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C00259C4 (ParentFindOriginalConfiguration.c)
 *     GetConfigDescriptor @ 0x1C00261FC (GetConfigDescriptor.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0026398 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C00266E8 (GetMsOs20DescriptorSet.c)
 *     ParentSelectConfiguration @ 0x1C00269D0 (ParentSelectConfiguration.c)
 *     GetDeviceDescriptor @ 0x1C0026C24 (GetDeviceDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00273EC (USBC_QueryKseDeviceFlags.c)
 *     ParentFindAltConfiguration @ 0x1C0029BA0 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C0029C9C (RegisterCompositeDevice.c)
 */

__int64 __fastcall StartParentFdo(__int64 a1, _IRP *a2)
{
  int v2; // r12d
  unsigned int v3; // r14d
  ULONGLONG UnbiasedInterruptTime; // r13
  ULONG v6; // r15d
  int v7; // edx
  PVOID Data; // rsi
  NTSTATUS DevicePropertyData; // eax
  int v10; // edx
  int DeviceDescriptor; // edi
  _IRP *v12; // rsi
  ULONGLONG v13; // rax
  int v14; // edx
  _WORD *i; // rdi
  __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rax
  int v20; // r14d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v22; // eax
  int v23; // edx
  ULONGLONG v24; // rax
  int v25; // edx
  int v26; // eax
  int OriginalConfiguration; // eax
  char v28; // si
  int v29; // r9d
  __int64 v30; // rdi
  _QWORD *InterfaceList; // rax
  void *v32; // rcx
  int v33; // edx
  __int64 v34; // rdx
  __int64 v35; // r8
  int Size; // [rsp+20h] [rbp-49h]
  int Sizea; // [rsp+20h] [rbp-49h]
  PULONG RequiredSize; // [rsp+30h] [rbp-39h]
  _BYTE v40[8]; // [rsp+40h] [rbp-29h] BYREF
  PIRP Irp; // [rsp+48h] [rbp-21h]
  ULONG v42; // [rsp+50h] [rbp-19h] BYREF
  ULONG Type; // [rsp+54h] [rbp-15h] BYREF
  int v44; // [rsp+58h] [rbp-11h] BYREF
  __int64 v45; // [rsp+60h] [rbp-9h] BYREF
  __int64 v46; // [rsp+68h] [rbp-1h] BYREF
  char pszDest[16]; // [rsp+70h] [rbp+7h] BYREF

  v2 = *(_DWORD *)(a1 + 12);
  v3 = 0;
  v46 = 0LL;
  v45 = 0LL;
  v42 = 0;
  v44 = 0;
  Type = 0;
  Irp = a2;
  v40[0] = 0;
  *(_DWORD *)(a1 + 12) = 1;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v6 = 128;
  while ( 1 )
  {
    Data = ExAllocatePoolWithTag(NonPagedPoolNx, v6, 0x43627355u);
    if ( !Data )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 8, 39, (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
      }
      DeviceDescriptor = -1073741670;
LABEL_5:
      v12 = Irp;
      goto LABEL_6;
    }
    memset(Data, 0, v6);
    memset(Data, 0, v6);
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(a1 + 24),
                           &DEVPKEY_Device_HardwareIds,
                           0,
                           0,
                           v6,
                           Data,
                           &v42,
                           &Type);
    DeviceDescriptor = DevicePropertyData;
    if ( DevicePropertyData != -1073741789 )
      break;
    v6 = v42;
    ++v3;
    ExFreePoolWithTag(Data, 0x43627355u);
    if ( v3 >= 2 )
      goto LABEL_5;
  }
  if ( DevicePropertyData >= 0 )
  {
    for ( i = Data; *i; i += v18 + 1 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( i[v16] );
      if ( (unsigned int)v16 >= 6 && swscanf_s(&i[(unsigned int)v16 - 6], L"&MI_%02x", &v44) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v17,
            8,
            41,
            (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
        }
        DeviceDescriptor = -1073741823;
        ExFreePoolWithTag(Data, 0x43627355u);
        v12 = Irp;
        goto LABEL_6;
      }
      v18 = -1LL;
      while ( i[++v18] != 0 )
        ;
    }
    ExFreePoolWithTag(Data, 0x43627355u);
    v12 = Irp;
    v20 = 0;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v22 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v12, 0, *(_DEVICE_OBJECT **)(a1 + 32));
    DeviceDescriptor = v22;
    if ( v22 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v23) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v23,
          8,
          42,
          (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
          v22);
      }
      LODWORD(RequiredSize) = 0;
      RecordStartFailData(a1, DeviceDescriptor, 0, -1610612732, 1179865158, 0LL, (size_t)RequiredSize);
      goto LABEL_6;
    }
    v24 = KeQueryUnbiasedInterruptTime();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_i(
        *(_QWORD *)(a1 + 1368),
        (v24 - UnbiasedInterruptTime) / 0x2710,
        2,
        43,
        Size,
        (v24 - UnbiasedInterruptTime) / 0x2710);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( v2 )
    {
      if ( v2 != 2 )
      {
        if ( v2 == 6 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v25) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v25,
              2,
              44,
              (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
          }
          v26 = ParentSelectConfiguration(a1, *(void **)(a1 + 56), *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
          *(_DWORD *)(a1 + 392) = 0;
          DeviceDescriptor = v26;
          EnableIdleTimer(a1, 1);
        }
        else
        {
          DeviceDescriptor = -1073741436;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v25) = 2;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 1368),
              v25,
              8,
              49,
              (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
              v2);
          }
        }
      }
      goto LABEL_6;
    }
    QueryUSBStackAndDeviceCapabilities(a1);
    ParentGetD3ColdInterface(a1);
    ParentQueryForInterface(a1);
    OriginalConfiguration = ParentFindOriginalConfiguration(a1, v40);
    v28 = v40[0];
    if ( OriginalConfiguration < 0 )
      v28 = 0;
    v40[0] = v28;
    while ( 1 )
    {
      *(_BYTE *)(a1 + 64) = v28;
      DeviceDescriptor = GetDeviceDescriptor(a1);
      if ( DeviceDescriptor < 0 )
        goto LABEL_47;
      v29 = *(unsigned __int16 *)(a1 + 104);
      v30 = *(_QWORD *)(a1 + 1368);
      Sizea = *(unsigned __int16 *)(a1 + 106);
      *(_OWORD *)pszDest = 0LL;
      RtlStringCchPrintfA(pszDest, 0x10uLL, "VEN%04X DEV%04X", v29, Sizea);
      imp_WppRecorderLogSetIdentifier(WPP_GLOBAL_Control, v30, pszDest);
      DeviceDescriptor = GetConfigDescriptor(a1);
      if ( DeviceDescriptor < 0 )
        goto LABEL_47;
      DeviceDescriptor = GetParentFdoCapabilities(a1);
      if ( DeviceDescriptor < 0 )
        goto LABEL_47;
      USBC_QueryKseDeviceFlags(
        *(unsigned __int16 *)(a1 + 104),
        *(unsigned __int16 *)(a1 + 106),
        *(unsigned __int16 *)(a1 + 108),
        (unsigned int)&v45,
        (__int64)&v46,
        *(_QWORD *)(a1 + 1368));
      if ( (v45 & 0x200000) != 0 || (v46 & 0x200000) != 0 )
        *(_DWORD *)(a1 + 1224) |= 0x20u;
      InterfaceList = GetInterfaceList(a1, *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 56));
      *(_QWORD *)(a1 + 88) = InterfaceList;
      if ( !InterfaceList )
      {
        DeviceDescriptor = -1073741668;
        goto LABEL_47;
      }
      DeviceDescriptor = ParentSelectConfiguration(
                           a1,
                           *(void **)(a1 + 56),
                           *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
      if ( DeviceDescriptor >= 0 )
      {
        DeviceDescriptor = CreateFunctionList(a1);
        if ( DeviceDescriptor < 0 )
          goto LABEL_72;
        GetMsOs20DescriptorSet(a1);
        GetMsExtendedConfigDescriptor(a1);
        if ( *(_BYTE *)(a1 + 1360) )
          RegisterCompositeDevice(a1);
        DeviceDescriptor = CreateStaticFunctionPDOs(a1);
        if ( DeviceDescriptor >= 0 )
        {
          IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 24), BusRelations);
          KeSetTimer((PKTIMER)(a1 + 992), (LARGE_INTEGER)-50000000LL, (PKDPC)(a1 + 1056));
        }
        CheckParentIdle(a1);
        v12 = Irp;
        goto LABEL_6;
      }
      if ( (int)ParentFindAltConfiguration(a1, v40) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = v40[0];
          WPP_RECORDER_SF_ddd(
            *(_QWORD *)(a1 + 1368),
            v34,
            v35,
            0x2Eu,
            (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
LABEL_47:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_dd(
              *(_QWORD *)(a1 + 1368),
              2u,
              8u,
              0x2Fu,
              (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
          goto LABEL_49;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = v40[0];
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 1368),
          4u,
          1u,
          0x2Du,
          (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
        goto LABEL_47;
      }
      v28 = v40[0];
LABEL_49:
      FreeInterfaceList(a1, 1);
      v32 = *(void **)(a1 + 48);
      if ( v32 )
        ExFreePoolWithTag(v32, 0x43627355u);
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
      ResetDevice(a1);
      if ( (unsigned int)++v20 >= 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v33) = 2;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1368),
            v33,
            8,
            48,
            (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
            DeviceDescriptor);
        }
        DbgPrint("USBCCGP: ERROR: All enumeration attempts failed!! status 0x%x\n", DeviceDescriptor);
        v12 = Irp;
        goto LABEL_6;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v10,
      8,
      40,
      (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
      DevicePropertyData);
  }
  ExFreePoolWithTag(Data, 0x43627355u);
LABEL_72:
  v12 = Irp;
LABEL_6:
  v13 = KeQueryUnbiasedInterruptTime();
  if ( DeviceDescriptor >= 0 )
  {
    *(_DWORD *)(a1 + 12) = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_i(
        *(_QWORD *)(a1 + 1368),
        (v13 - UnbiasedInterruptTime) / 0x2710,
        1,
        51,
        Size,
        (v13 - UnbiasedInterruptTime) / 0x2710);
    USBC_RegisterWmi(a1);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v14,
        8,
        50,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
        DeviceDescriptor);
    }
    *(_DWORD *)(a1 + 12) = 3;
    ReportStartFailData(a1);
  }
  UsbcCompleteIrp(a1, DeviceDescriptor, v12);
  return (unsigned int)DeviceDescriptor;
}
