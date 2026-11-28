/*
 * XREFs of IpngpDereferenceDriver @ 0x1C014D920
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C014D9E0 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C014E980 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C014EAB0 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C0172B00 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C0173BC0 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C0189860 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C023355C (NlCleanup.c)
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
