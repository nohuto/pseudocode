/*
 * XREFs of EQoSStopModules @ 0x1C022AFCC
 * Callers:
 *     InetStopInspectModule @ 0x1C00EFC90 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C00EDB98 (McGenEventUnregister_EtwUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0140F94 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C022B080 (EQoSCleanupPolicyGlobals.c)
 *     EQoSPrepareForShutdown @ 0x1C022B0E4 (EQoSPrepareForShutdown.c)
 *     EQoSStopUnifiedProvider @ 0x1C022B5B0 (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C022B5F0 (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C022BB90 (EQoSHkeClientTerminate.c)
 */

NTSTATUS EQoSStopModules()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( qword_1C020A7F8 )
  {
    CmUnregisterMachineHiveLoadedNotification();
    qword_1C020A7F8 = 0LL;
  }
  if ( EQoSpExtensionRegistration )
  {
    ExUnregisterExtension();
    EQoSpExtensionRegistration = 0LL;
  }
  if ( EQoSpNmrBindingContext )
  {
    ExFreePoolWithTag(EQoSpNmrBindingContext, 0x79535145u);
    EQoSpNmrBindingContext = 0LL;
  }
  PcwUnregister(PolicyCounterSet);
  EQoSPrepareForShutdown();
  EQoSStopUnifiedProvider();
  EQoSCleanupPolicyTablesOnModuleStop(v1, v0, v2);
  EQoSHkeClientTerminate();
  EQoSStopPacerClient();
  EQoSCleanupPolicyGlobals();
  return McGenEventUnregister_EtwUnregister(EQOS_EVENT_PROVIDER_Context);
}
