/*
 * XREFs of IPSecIsInboundContextCryptoBypass @ 0x1C0249230
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0034EC0 (IppPacketizeDatagrams.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01848B0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C0184AD0 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextCryptoBypass(_DWORD *a1)
{
  return *a1 & 0x200;
}
