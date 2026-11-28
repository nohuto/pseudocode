/*
 * XREFs of IPSecIsInboundContextCryptoBypass @ 0x1C024A2E8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00496E0 (IppPacketizeDatagrams.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C0184A10 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C0184C30 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextCryptoBypass(_DWORD *a1)
{
  return *a1 & 0x200;
}
