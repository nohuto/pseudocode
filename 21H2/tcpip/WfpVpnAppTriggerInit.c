/*
 * XREFs of WfpVpnAppTriggerInit @ 0x1C013B840
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpVpnCalloutInit @ 0x1C013BFBC (WfpVpnCalloutInit.c)
 *     WfpVpnCalloutUninit @ 0x1C013C144 (WfpVpnCalloutUninit.c)
 *     WfpCreateFastRWLock @ 0x1C014CFE8 (WfpCreateFastRWLock.c)
 */

__int64 WfpVpnAppTriggerInit()
{
  char v0; // di
  __int64 FastRWLock; // rbx
  int v2; // eax
  __int64 v3; // rcx

  v0 = 0;
  FastRWLock = WfpCreateFastRWLock(&appSidTableLock);
  if ( !FastRWLock )
  {
    FastRWLock = WfpCreateFastRWLock(&filePathTableLock);
    if ( !FastRWLock )
    {
      FastRWLock = WfpCreateFastRWLock(&vpnTriggerLock);
      if ( !FastRWLock )
      {
        FastRWLock = WfpCreateFastRWLock(&Lock);
        if ( !FastRWLock )
        {
          v2 = NetioInitializeWorkQueue(&appTriggerWorkQueue, WfpAppTriggerWorkQueueRoutine, 0LL, TcpipDeviceObject);
          if ( v2 )
            goto LABEL_6;
          v0 = 1;
          FastRWLock = WfpVpnCalloutInit();
          if ( FastRWLock )
          {
LABEL_13:
            NetioShutdownWorkQueue(&appTriggerWorkQueue);
            return FastRWLock;
          }
          v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpVpnAppTriggerBfeStateChangeCallback, 0LL, &bfeChangeHandle);
          if ( v2 )
          {
LABEL_6:
            FastRWLock = WfpReportSysErrorAsNtStatus(v3, (int)"WfpVpnAppTriggerInit", v2);
          }
          else
          {
            workItemRef = 2;
            KeInitializeEvent(&shutDownEvent, NotificationEvent, 0);
            nrptIdleTime.QuadPart = -3000000000LL;
            KeInitializeDpc(&Dpc, WfpVpnDisconnectDebounceDpcHandler, 0LL);
            KeInitializeTimer(&Timer);
            dword_1C020BA20 = 2;
            vpnAppTriggerModuleStarted = 1;
          }
          if ( FastRWLock && v0 )
          {
            WfpVpnCalloutUninit();
            goto LABEL_13;
          }
        }
      }
    }
  }
  return FastRWLock;
}
