/*
 * XREFs of IPSecIsSaOnInboundTrafficHash @ 0x1C023D214
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0183AFC (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOnInboundTrafficHash(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 2;
}
