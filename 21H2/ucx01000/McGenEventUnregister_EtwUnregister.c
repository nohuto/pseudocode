/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x1C0012AFC
 * Callers:
 *     Ucx_EvtDriverUnload @ 0x1C0012EE0 (Ucx_EvtDriverUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventUnregister_EtwUnregister()
{
  NTSTATUS result; // eax

  if ( !MS_UCX_ETW_PROVIDER_Context )
    return 0;
  result = EtwUnregister(MS_UCX_ETW_PROVIDER_Context);
  MS_UCX_ETW_PROVIDER_Context = 0LL;
  return result;
}
