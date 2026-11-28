/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C0248EE8
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0185E3C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0248F04 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
