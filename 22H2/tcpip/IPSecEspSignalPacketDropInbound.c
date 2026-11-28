/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C0182F7C
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0244E80 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0245140 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C020ABE4 )
    __debugbreak();
}
