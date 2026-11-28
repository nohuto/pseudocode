/*
 * XREFs of IPSecIsSaOnInboundTrafficHash @ 0x1C023E224
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C018557C (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOnInboundTrafficHash(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 2;
}
