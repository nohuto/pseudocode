/*
 * XREFs of IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C024A368
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C017FDB0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdShimProcessingEnabled(_DWORD *a1)
{
  return *a1 & 0x800;
}
