/*
 * XREFs of IPSecSetOutboundContextBatchingEnabled @ 0x1C024A41C
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0185F0C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextBatchingEnabled(_DWORD *a1)
{
  *a1 |= 0x8000000u;
}
