/*
 * XREFs of IPSecIsEspSa @ 0x1C023D1AC
 * Callers:
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024283C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C024D7BC (IPSecGetCryptoProcessedLength.c)
 *     IPSecCanOffloadV1 @ 0x1C0251630 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0251D84 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsEspSa(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 184);
  if ( !v1 )
    return 0LL;
  while ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * (unsigned int)--v1) - 2) > 2 )
  {
    if ( !v1 )
      return 0LL;
  }
  return 1LL;
}
