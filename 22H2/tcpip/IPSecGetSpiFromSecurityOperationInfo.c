/*
 * XREFs of IPSecGetSpiFromSecurityOperationInfo @ 0x1C023D040
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C0182F90 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C01831B0 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSpiFromSecurityOperationInfo(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}
