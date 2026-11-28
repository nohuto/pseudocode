/*
 * XREFs of EQoSStopModules @ 0x1C022B03C
 * Callers:
 *     InetStopInspectModule @ 0x1C00F1420 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C00EF308 (McGenEventUnregister_EtwUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0142A68 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C022B0F0 (EQoSCleanupPolicyGlobals.c)
 *     EQoSPrepareForShutdown @ 0x1C022B154 (EQoSPrepareForShutdown.c)
 *     EQoSStopUnifiedProvider @ 0x1C022B620 (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C022B660 (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C022BC00 (EQoSHkeClientTerminate.c)
 */

NTSTATUS EQoSStopModules()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( qword_1C020A5E8 )
  {
    CmUnregisterMachineHiveLoadedNotification();
    qword_1C020A5E8 = 0LL;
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
