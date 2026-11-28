/*
 * XREFs of IPSecInitializeCryptoService @ 0x1C024D41C
 * Callers:
 *     IPSecInitAllModules @ 0x1C023C230 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C024D110 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitalizeCNGRngAlgorithm @ 0x1C024D280 (IPSecInitalizeCNGRngAlgorithm.c)
 *     IPSecInitializeCNGCipherAlgorithms @ 0x1C024D2E4 (IPSecInitializeCNGCipherAlgorithms.c)
 */

__int64 IPSecInitializeCryptoService()
{
  __int64 v0; // rbx

  v0 = IPSecInitializeCNGCipherAlgorithms();
  if ( v0 || (v0 = IPSecInitalizeCNGAuthAlgorithms()) != 0 || (v0 = IPSecInitalizeCNGRngAlgorithm()) != 0 )
    WfpReportErrorIPSec(v0, "IPSecInitializeCryptoService");
  return v0;
}
