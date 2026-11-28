/*
 * XREFs of IpngpDereferenceDriver @ 0x1C014DB90
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C014DC50 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C014EBE0 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C014ED10 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C0172C80 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C0173D30 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C0189790 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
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
