/*
 * XREFs of WfpAleInitializeIo @ 0x1C0140F44
 * Callers:
 *     NlStartup @ 0x1C025D01C (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpAleInitializeTokenTable @ 0x1C013F3B4 (WfpAleInitializeTokenTable.c)
 *     WfpAleBfeWatchDogInitalize @ 0x1C0140A60 (WfpAleBfeWatchDogInitalize.c)
 *     WfpAleRegisterDevice @ 0x1C01416C4 (WfpAleRegisterDevice.c)
 *     EdpCleanupAuditWorkQueue @ 0x1C01B1684 (EdpCleanupAuditWorkQueue.c)
 *     EdpInitAuditWorkQueue @ 0x1C01B173C (EdpInitAuditWorkQueue.c)
 *     EfsRpcInit @ 0x1C0236070 (EfsRpcInit.c)
 *     EfsRpcUnInit @ 0x1C0236210 (EfsRpcUnInit.c)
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
