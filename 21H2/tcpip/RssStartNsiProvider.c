/*
 * XREFs of RssStartNsiProvider @ 0x1C025F2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStartNsiProvider()
{
  NTSTATUS result; // eax

  ExInitializeRundownProtection(&RssNsiProviderReference);
  ExWaitForRundownProtectionRelease(&RssNsiProviderReference);
  result = NmrRegisterProvider(&RssNsiProviderNotify, 0LL, &RssNsiProviderHandle);
  if ( result >= 0 )
    RssStartedModules |= 0x10uLL;
  return result;
}
