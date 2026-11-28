/*
 * XREFs of IPSecShutDownTunnelModule @ 0x1C0249AE4
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023C3E0 (IPSecUnInitAllModules.c)
 *     IPSecInitializeTunnelModule @ 0x1C0248DB4 (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C014C2C0 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014C7A0 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C014D054 (WfpDestroyFastRWLock.c)
 *     WfpWaitNlClient @ 0x1C0253878 (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C0203DE0 )
    {
      NmrDeregisterClient(qword_1C0203DE0);
      WfpWaitNlClient(&gIPSecNPIClientInfo);
      qword_1C0203DE0 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020BA80);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020BB00);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPSecRecvTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C020BB80);
      gIPSecRecvTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPsecS2STunnelInterfaceTableInit )
    {
      WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
      WfpDestroyFastRWLock(&gIPsecS2STunnelInterfaceTableLock);
      gIPsecS2STunnelInterfaceTableInit = 0;
    }
    *a1 = 0;
  }
}
