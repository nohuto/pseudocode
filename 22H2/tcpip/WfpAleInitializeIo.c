/*
 * XREFs of WfpAleInitializeIo @ 0x1C013F444
 * Callers:
 *     NlStartup @ 0x1C025D084 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpAleInitializeTokenTable @ 0x1C013D83C (WfpAleInitializeTokenTable.c)
 *     WfpAleBfeWatchDogInitalize @ 0x1C013EF60 (WfpAleBfeWatchDogInitalize.c)
 *     WfpAleRegisterDevice @ 0x1C013FBF0 (WfpAleRegisterDevice.c)
 *     EdpCleanupAuditWorkQueue @ 0x1C01AFD04 (EdpCleanupAuditWorkQueue.c)
 *     EdpInitAuditWorkQueue @ 0x1C01AFDBC (EdpInitAuditWorkQueue.c)
 *     EfsRpcInit @ 0x1C0236000 (EfsRpcInit.c)
 *     EfsRpcUnInit @ 0x1C02361A0 (EfsRpcUnInit.c)
 */

__int64 __fastcall WfpAleInitializeIo(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT *DeviceObject,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  int v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rbx

  bfeChangeHandle = 0LL;
  deviceCreated = 0;
  symbolsLinkCreated = 0;
  memset(&bfeWatchdog, 0, 0x1C0uLL);
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpAleBfeStateChangeCallback, 0LL, &bfeChangeHandle);
  if ( v6 < 0 )
  {
    v8 = "FwpmFwpmBfeStateSubscribeChangesWithoutDevice0";
LABEL_3:
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)v8, v6);
    goto LABEL_10;
  }
  EdpInitAuditWorkQueue();
  v6 = EfsRpcInit();
  if ( v6 < 0 )
  {
    v8 = "EdpNetworkAuditInit";
    goto LABEL_3;
  }
  v9 = WfpAleInitializeTokenTable();
  if ( v9 )
    goto LABEL_11;
  v9 = WfpAleRegisterDevice(DriverObject, DeviceObject);
  if ( v9 )
    goto LABEL_11;
  v9 = WfpAleBfeWatchDogInitalize(*DeviceObject);
  if ( v9 )
    goto LABEL_11;
  *a3 = WfpAleDispatchControl;
LABEL_10:
  if ( v9 )
  {
LABEL_11:
    EfsRpcUnInit();
    EdpCleanupAuditWorkQueue();
    FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
  }
  return (unsigned int)v9;
}
