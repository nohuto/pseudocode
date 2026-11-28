/*
 * XREFs of IPSecInitializeCryptoService @ 0x1C024C38C
 * Callers:
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C024C080 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitalizeCNGRngAlgorithm @ 0x1C024C1F0 (IPSecInitalizeCNGRngAlgorithm.c)
 *     IPSecInitializeCNGCipherAlgorithms @ 0x1C024C254 (IPSecInitializeCNGCipherAlgorithms.c)
 */

__int64 IPSecInitializeCryptoService()
{
  __int64 v0; // rbx

  v0 = IPSecInitializeCNGCipherAlgorithms();
  if ( v0 || (v0 = IPSecInitalizeCNGAuthAlgorithms()) != 0 || (v0 = IPSecInitalizeCNGRngAlgorithm()) != 0 )
    WfpReportErrorIPSec(v0, "IPSecInitializeCryptoService");
  return v0;
}
