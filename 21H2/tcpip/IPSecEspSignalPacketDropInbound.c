/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C01849FC
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0245ED0 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0246190 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C020BE24 )
    __debugbreak();
}
