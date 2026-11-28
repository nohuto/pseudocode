/*
 * XREFs of WfpWaitNlClient @ 0x1C0253878
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023C3E0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0249AE4 (IPSecShutDownTunnelModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C024E9A8 (IPSecInitializeTaskOffloadModule.c)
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
