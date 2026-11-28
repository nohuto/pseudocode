/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C018489C
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0244E70 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0245130 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C020AAAC )
    __debugbreak();
}
