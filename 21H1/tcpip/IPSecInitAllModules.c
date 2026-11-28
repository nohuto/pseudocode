/*
 * XREFs of IPSecInitAllModules @ 0x1C023B220
 * Callers:
 *     NlStartup @ 0x1C025D01C (NlStartup.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1C014C68C (WfpCreateLookasideListSimple.c)
 *     WfpInitializeTimerManager @ 0x1C014CC00 (WfpInitializeTimerManager.c)
 *     IPSecInitializePacketProcessingModule @ 0x1C017E0D4 (IPSecInitializePacketProcessingModule.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x1C0186290 (IPSecInitIsRunningOnXboxOne.c)
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 *     IPSecInitializeCalloutModule @ 0x1C0240798 (IPSecInitializeCalloutModule.c)
 *     IPSecDiagEventInit @ 0x1C0243DB8 (IPSecDiagEventInit.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02440B0 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0246434 (IPsecInitMasterHashTable.c)
 *     IPSecInitializeSaStoreModule @ 0x1C0246BC4 (IPSecInitializeSaStoreModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0247CFC (IPSecInitializeTunnelModule.c)
 *     IPSecInitializePacketContextModule @ 0x1C0249100 (IPSecInitializePacketContextModule.c)
 *     IPsecFwdStateInit @ 0x1C0249BB4 (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x1C024C36C (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C024CEB8 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C024D8F8 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C024EEB8 (IPSecInitializeUpcallModule.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_1C0209F80);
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
    WfpCreateLookasideListSimple(&stru_1C0207240, 0x50uLL, 0x636E7049u);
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
