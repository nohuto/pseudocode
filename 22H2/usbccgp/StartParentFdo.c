/*
 * XREFs of StartParentFdo @ 0x1C00250A0
 * Callers:
 *     DispatchFdoPnp @ 0x1C0022C40 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004CD0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006580 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C00071E4 (QueryUSBStackAndDeviceCapabilities.c)
 *     GetInterfaceList @ 0x1C00075B0 (GetInterfaceList.c)
 *     WPP_RECORDER_SF_i @ 0x1C00077D0 (WPP_RECORDER_SF_i.c)
 *     RtlStringCchPrintfA @ 0x1C0007884 (RtlStringCchPrintfA.c)
 *     EnableIdleTimer @ 0x1C0007900 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00087C0 (WPP_RECORDER_SF_dd.c)
 *     __security_check_cookie @ 0x1C000D200 (__security_check_cookie.c)
 *     RecordStartFailData @ 0x1C000F590 (RecordStartFailData.c)
 *     memset @ 0x1C000FEC0 (memset.c)
 *     FreeInterfaceList @ 0x1C0011440 (FreeInterfaceList.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0011E44 (WPP_RECORDER_SF_ddd.c)
 *     ReportStartFailData @ 0x1C00138C4 (ReportStartFailData.c)
 *     ResetDevice @ 0x1C0013A00 (ResetDevice.c)
 *     ParentGetD3ColdInterface @ 0x1C00249B8 (ParentGetD3ColdInterface.c)
 *     ParentQueryForInterface @ 0x1C0024AE0 (ParentQueryForInterface.c)
 *     GetParentFdoCapabilities @ 0x1C0024D58 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0024F00 (CallDriverSync.c)
 *     USBC_RegisterWmi @ 0x1C0025914 (USBC_RegisterWmi.c)
 *     CheckParentIdle @ 0x1C00259F8 (CheckParentIdle.c)
 *     CreateFunctionList @ 0x1C0025AD0 (CreateFunctionList.c)
 *     CreateStaticFunctionPDOs @ 0x1C0026480 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C0026D30 (ParentFindOriginalConfiguration.c)
 *     GetConfigDescriptor @ 0x1C0027568 (GetConfigDescriptor.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0027704 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027A44 (GetMsOs20DescriptorSet.c)
 *     ParentSelectConfiguration @ 0x1C0027D10 (ParentSelectConfiguration.c)
 *     GetDeviceDescriptor @ 0x1C0027F4C (GetDeviceDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00286FC (USBC_QueryKseDeviceFlags.c)
 *     ParentFindAltConfiguration @ 0x1C002AD20 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C002AE1C (RegisterCompositeDevice.c)
 */

__int64 __fastcall StartParentFdo(__int64 a1, _IRP *a2)
{
  int v2; // r12d
  unsigned int v3; // esi
  ULONGLONG UnbiasedInterruptTime; // r13
  ULONG v6; // r15d
  __int64 v7; // rcx
  int v8; // edx
  void *Data; // r14
  NTSTATUS DevicePropertyData; // eax
  int v11; // edx
  int DeviceDescriptor; // edi
  _IRP *v13; // rsi
  ULONGLONG v14; // rax
  int v15; // edx
  _WORD *i; // rdi
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // rax
  int v21; // r14d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v23; // eax
  int v24; // edx
  ULONGLONG v25; // rax
  int v26; // edx
  int v27; // eax
  int OriginalConfiguration; // eax
  char v29; // si
  int v30; // r9d
  __int64 v31; // rdi
  _QWORD *InterfaceList; // rax
  void *v33; // rcx
  int v34; // edx
  __int64 v35; // rdx
  __int64 v36; // r8
  int Size; // [rsp+20h] [rbp-49h]
  int Sizea; // [rsp+20h] [rbp-49h]
  PULONG RequiredSize; // [rsp+30h] [rbp-39h]
  _BYTE v41[8]; // [rsp+40h] [rbp-29h] BYREF
  PIRP Irp; // [rsp+48h] [rbp-21h]
  ULONG v43; // [rsp+50h] [rbp-19h] BYREF
  ULONG Type; // [rsp+54h] [rbp-15h] BYREF
  int v45; // [rsp+58h] [rbp-11h] BYREF
  __int64 v46; // [rsp+60h] [rbp-9h] BYREF
  __int64 v47; // [rsp+68h] [rbp-1h] BYREF
  char pszDest[16]; // [rsp+70h] [rbp+7h] BYREF

  v2 = *(_DWORD *)(a1 + 12);
  v3 = 0;
  v47 = 0LL;
  v46 = 0LL;
  v43 = 0;
  v45 = 0;
  Type = 0;
  Irp = a2;
  v41[0] = 0;
  *(_DWORD *)(a1 + 12) = 1;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v6 = 128;
  while ( 1 )
  {
    v7 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 512 )
      v7 = 64LL;
    Data = (void *)ExAllocatePool2(v7, v6, 1130525525LL);
    if ( !Data )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v8, 8, 39, (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
      }
      DeviceDescriptor = -1073741670;
LABEL_7:
      v13 = Irp;
      goto LABEL_8;
    }
    memset(Data, 0, v6);
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(a1 + 24),
                           &DEVPKEY_Device_HardwareIds,
                           0,
                           0,
                           v6,
                           Data,
                           &v43,
                           &Type);
    DeviceDescriptor = DevicePropertyData;
    if ( DevicePropertyData != -1073741789 )
      break;
    v6 = v43;
    ++v3;
    ExFreePoolWithTag(Data, 0x43627355u);
    if ( v3 >= 2 )
      goto LABEL_7;
  }
  if ( DevicePropertyData >= 0 )
  {
    for ( i = Data; *i; i += v19 + 1 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( i[v17] );
      if ( (unsigned int)v17 >= 6 && swscanf_s(&i[(unsigned int)v17 - 6], L"&MI_%02x", &v45) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v18) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v18,
            8,
            41,
            (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
        }
        DeviceDescriptor = -1073741823;
        ExFreePoolWithTag(Data, 0x43627355u);
        v13 = Irp;
        goto LABEL_8;
      }
      v19 = -1LL;
      while ( i[++v19] != 0 )
        ;
    }
    ExFreePoolWithTag(Data, 0x43627355u);
    v13 = Irp;
    v21 = 0;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v23 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v13, 0, *(_DEVICE_OBJECT **)(a1 + 32));
    DeviceDescriptor = v23;
    if ( v23 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v24) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v24,
          8,
          42,
          (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
          v23);
      }
      LODWORD(RequiredSize) = 0;
      RecordStartFailData(a1, DeviceDescriptor, 0, -1610612732, 1179865158, 0LL, (size_t)RequiredSize);
      goto LABEL_8;
    }
    v25 = KeQueryUnbiasedInterruptTime();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_i(
        *(_QWORD *)(a1 + 1368),
        (v25 - UnbiasedInterruptTime) / 0x2710,
        2,
        43,
        Size,
        (v25 - UnbiasedInterruptTime) / 0x2710);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( v2 )
    {
      if ( v2 != 2 )
      {
        if ( v2 == 6 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v26) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v26,
              2,
              44,
              (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
          }
          v27 = ParentSelectConfiguration(a1, *(void **)(a1 + 56), *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
          *(_DWORD *)(a1 + 392) = 0;
          DeviceDescriptor = v27;
          EnableIdleTimer(a1, 1);
        }
        else
        {
          DeviceDescriptor = -1073741436;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v26) = 2;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 1368),
              v26,
              8,
              49,
              (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
              v2);
          }
        }
      }
      goto LABEL_8;
    }
    QueryUSBStackAndDeviceCapabilities(a1);
    ParentGetD3ColdInterface(a1);
    ParentQueryForInterface(a1);
    OriginalConfiguration = ParentFindOriginalConfiguration(a1, v41);
    v29 = v41[0];
    if ( OriginalConfiguration < 0 )
      v29 = 0;
    v41[0] = v29;
    while ( 1 )
    {
      *(_BYTE *)(a1 + 64) = v29;
      DeviceDescriptor = GetDeviceDescriptor(a1);
      if ( DeviceDescriptor < 0 )
        goto LABEL_49;
      v30 = *(unsigned __int16 *)(a1 + 104);
      v31 = *(_QWORD *)(a1 + 1368);
      Sizea = *(unsigned __int16 *)(a1 + 106);
      *(_OWORD *)pszDest = 0LL;
      RtlStringCchPrintfA(pszDest, 0x10uLL, "VEN%04X DEV%04X", v30, Sizea);
      imp_WppRecorderLogSetIdentifier(WPP_GLOBAL_Control, v31, pszDest);
      DeviceDescriptor = GetConfigDescriptor(a1);
      if ( DeviceDescriptor < 0 )
        goto LABEL_49;
      DeviceDescriptor = GetParentFdoCapabilities(a1);
      if ( DeviceDescriptor < 0 )
        goto LABEL_49;
      USBC_QueryKseDeviceFlags(
        *(unsigned __int16 *)(a1 + 104),
        *(unsigned __int16 *)(a1 + 106),
        *(unsigned __int16 *)(a1 + 108),
        (unsigned int)&v46,
        (__int64)&v47,
        *(_QWORD *)(a1 + 1368));
      if ( (v46 & 0x200000) != 0 || (v47 & 0x200000) != 0 )
        *(_DWORD *)(a1 + 1224) |= 0x20u;
      InterfaceList = GetInterfaceList(a1, *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 56));
      *(_QWORD *)(a1 + 88) = InterfaceList;
      if ( !InterfaceList )
      {
        DeviceDescriptor = -1073741668;
        goto LABEL_49;
      }
      DeviceDescriptor = ParentSelectConfiguration(
                           a1,
                           *(void **)(a1 + 56),
                           *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
      if ( DeviceDescriptor >= 0 )
      {
        DeviceDescriptor = CreateFunctionList(a1);
        if ( DeviceDescriptor < 0 )
          goto LABEL_74;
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
        v13 = Irp;
        goto LABEL_8;
      }
      if ( (int)ParentFindAltConfiguration(a1, v41) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v29 = v41[0];
          WPP_RECORDER_SF_ddd(
            *(_QWORD *)(a1 + 1368),
            v35,
            v36,
            0x2Eu,
            (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
LABEL_49:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_dd(
              *(_QWORD *)(a1 + 1368),
              2u,
              8u,
              0x2Fu,
              (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
          goto LABEL_51;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = v41[0];
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 1368),
          4u,
          1u,
          0x2Du,
          (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
        goto LABEL_49;
      }
      v29 = v41[0];
LABEL_51:
      FreeInterfaceList(a1, 1);
      v33 = *(void **)(a1 + 48);
      if ( v33 )
        ExFreePoolWithTag(v33, 0x43627355u);
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
      ResetDevice(a1);
      if ( (unsigned int)++v21 >= 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v34) = 2;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1368),
            v34,
            8,
            48,
            (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
            DeviceDescriptor);
        }
        DbgPrint("USBCCGP: ERROR: All enumeration attempts failed!! status 0x%x\n", DeviceDescriptor);
        v13 = Irp;
        goto LABEL_8;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v11,
      8,
      40,
      (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
      DevicePropertyData);
  }
  ExFreePoolWithTag(Data, 0x43627355u);
LABEL_74:
  v13 = Irp;
LABEL_8:
  v14 = KeQueryUnbiasedInterruptTime();
  if ( DeviceDescriptor >= 0 )
  {
    *(_DWORD *)(a1 + 12) = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_i(
        *(_QWORD *)(a1 + 1368),
        (v14 - UnbiasedInterruptTime) / 0x2710,
        1,
        51,
        Size,
        (v14 - UnbiasedInterruptTime) / 0x2710);
    USBC_RegisterWmi(a1);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v15,
        8,
        50,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
        DeviceDescriptor);
    }
    *(_DWORD *)(a1 + 12) = 3;
    ReportStartFailData(a1);
  }
  UsbcCompleteIrp(a1, DeviceDescriptor, v13);
  return (unsigned int)DeviceDescriptor;
}
