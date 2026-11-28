/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x1C023D21C
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C018557C (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
