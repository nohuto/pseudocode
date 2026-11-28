/*
 * XREFs of IPSecIsSaOnInboundTrafficHash @ 0x1C023D204
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0185410 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOnInboundTrafficHash(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 2;
}
