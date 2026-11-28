/*
 * XREFs of IPSecGetClassifyFlagsFromEndpoint @ 0x1C0246ABC
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017C808 (IPSecInitiateTransportKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C01837E0 (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01838D0 (IPSecDetermineSaMatchOutbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetClassifyFlagsFromEndpoint(__int64 a1)
{
  __int64 result; // rax
  int v2; // ecx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 168);
    if ( (v2 & 0x1000000) != 0 || (v2 & 0x4000000) != 0 )
      return 0x8000LL;
  }
  return result;
}
