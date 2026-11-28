/*
 * XREFs of WfpWaitNlClient @ 0x1C02527A8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0248A2C (IPSecShutDownTunnelModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C024D8F8 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpWaitNlClient(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 32);
  result = 0;
  if ( v1 )
    return NmrWaitForClientDeregisterComplete(v1);
  return result;
}
