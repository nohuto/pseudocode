/*
 * XREFs of IpngpDereferenceDriver @ 0x1C014C0B0
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C014C170 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C014D110 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C014D240 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C0171290 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C0172350 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C0187DE0 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C02323CC (NlCleanup.c)
 * Callees:
 *     <none>
 */

LONG IpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&IpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&IpngpAllowUnloadEvent, 0, 0);
  return result;
}
