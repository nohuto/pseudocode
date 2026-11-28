/*
 * XREFs of IPSecGetReferenceObjectFromClientInfo @ 0x1C0185C44
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C02481F0 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C02484E8 (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetReferenceObjectFromClientInfo(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = 272LL;
  if ( a2 )
    v2 = 288LL;
  return a1 + v2;
}
