/*
 * XREFs of IdpMainInit @ 0x1C025E79C
 * Callers:
 *     NlStartup @ 0x1C025E084 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C00EF3B8 (NetTrcRegisterCorrelationProviderEx.c)
 *     WfpInitializeTimerManager @ 0x1C014C970 (WfpInitializeTimerManager.c)
 *     WfpAllowBfeGenericAll @ 0x1C014D298 (WfpAllowBfeGenericAll.c)
 *     IdpMainShutdown @ 0x1C0233B80 (IdpMainShutdown.c)
 *     IdpStateInit @ 0x1C025489C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0255138 (IdpQosInit.c)
 *     IdpCalloutInit @ 0x1C02558BC (IdpCalloutInit.c)
 */

__int64 __fastcall IdpMainInit(
        PDRIVER_OBJECT DriverObject,
        _QWORD *a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  NTSTATUS v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  DeviceName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\IPSECDOSP");
  v6 = IoCreateDevice(DriverObject, 0, &DeviceName, 0x12u, 0x100u, 0, &gIdpDeviceObject);
  if ( v6 )
  {
    v8 = "IoCeateDevice";
LABEL_3:
    v9 = v6;
LABEL_4:
    v12 = WfpReportSysErrorAsNtStatus(v7, (int)v8, v9);
    goto LABEL_20;
  }
  v13 = WfpAllowBfeGenericAll((__int64)gIdpDeviceObject);
  LODWORD(v12) = v13;
  if ( v13 )
  {
LABEL_21:
    IdpMainShutdown(v11, v10);
    return (unsigned int)v12;
  }
  RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\IPSECDOSPDevice");
  v6 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
  if ( v6 )
  {
    v8 = "IoCreateSymbolicLink";
    goto LABEL_3;
  }
  gIdpSymLinkCreated = 1;
  v6 = FwpmEventProviderCreate0(3LL, &gIdpDiagEventHandle);
  if ( v6 )
  {
    v8 = "FwpmEventProviderCreate0";
    goto LABEL_3;
  }
  v14 = EtwRegister(&MICROSOFT_WFP_PROVIDER, 0LL, 0LL, &gIdpOpEventHandle);
  if ( !v14 )
  {
    v14 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_WFP_PROVIDER);
    if ( v14 )
      EtwUnregister(gIdpOpEventHandle);
  }
  if ( v14 < 0 )
  {
    v9 = v14;
    v8 = "NetTrcRegister";
    goto LABEL_4;
  }
  v15 = WfpInitializeTimerManager(gIdpDeviceObject, gIdpTimerManager);
  LODWORD(v12) = v15;
  if ( v15 )
    goto LABEL_21;
  gIdpTimerManagerInit = 1;
  v16 = IdpStateInit();
  LODWORD(v12) = v16;
  if ( v16 )
    goto LABEL_21;
  v17 = IdpQosInit();
  LODWORD(v12) = v17;
  if ( v17 )
    goto LABEL_21;
  v12 = IdpCalloutInit();
  if ( v12 )
    goto LABEL_21;
  *a2 = gIdpDeviceObject;
  *a3 = IdpDispatchIoctl;
LABEL_20:
  if ( v12 )
    goto LABEL_21;
  return (unsigned int)v12;
}
