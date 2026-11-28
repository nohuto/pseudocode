/*
 * XREFs of IPSecInitAllModules @ 0x1C023C230
 * Callers:
 *     NlStartup @ 0x1C025E084 (NlStartup.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpCreateLookasideListSimple @ 0x1C014C288 (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     WfpInitializeTimerManager @ 0x1C014C970 (WfpInitializeTimerManager.c)
 *     IPSecInitializePacketProcessingModule @ 0x1C017E094 (IPSecInitializePacketProcessingModule.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x1C0186360 (IPSecInitIsRunningOnXboxOne.c)
 *     IPSecUnInitAllModules @ 0x1C023C3E0 (IPSecUnInitAllModules.c)
 *     IPSecInitializeCalloutModule @ 0x1C02417B8 (IPSecInitializeCalloutModule.c)
 *     IPSecDiagEventInit @ 0x1C0244DF0 (IPSecDiagEventInit.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02450E8 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C02474B4 (IPsecInitMasterHashTable.c)
 *     IPSecInitializeSaStoreModule @ 0x1C0247C44 (IPSecInitializeSaStoreModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0248DB4 (IPSecInitializeTunnelModule.c)
 *     IPSecInitializePacketContextModule @ 0x1C024A1B8 (IPSecInitializePacketContextModule.c)
 *     IPsecFwdStateInit @ 0x1C024AC6C (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x1C024D41C (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C024DF68 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C024E9A8 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C024FF68 (IPSecInitializeUpcallModule.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_1C020B400);
  if ( inited )
    goto LABEL_17;
  inited = IPSecDiagEventInit();
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeCryptoService();
  if ( inited )
    goto LABEL_17;
  *a1 = 1;
  inited = IPsecInitMasterHashTable(a1 + 1);
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeSaStoreModule();
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeTaskOffloadModule(a1 + 101);
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeUpcallModule(a1 + 96);
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializePacketContextModule(a1 + 2);
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializePacketProcessingModule();
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
  if ( inited )
    goto LABEL_17;
  inited = IPSecInitializeTunnelModule(a1 + 98);
  if ( inited )
    goto LABEL_17;
  inited = IPsecFwdStateInit();
  if ( inited )
    goto LABEL_17;
  if ( !a1[99] )
  {
    WfpCreateLookasideListSimple(&stru_1C0208640, 0x50uLL, 0x636E7049u);
    a1[99] = 1;
  }
  inited = IPSecInitializeNsConnectionModule(a1 + 100);
  if ( inited || (inited = IPSecInitializeCalloutModule(a1 + 102)) != 0 )
  {
LABEL_17:
    IPSecUnInitAllModules(a1);
    WfpReportErrorIPSec(inited, "IPSecInitAllModules");
  }
  return inited;
}
