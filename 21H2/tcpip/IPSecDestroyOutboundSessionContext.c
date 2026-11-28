/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C0249FA0
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0185F0C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0249FBC (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
