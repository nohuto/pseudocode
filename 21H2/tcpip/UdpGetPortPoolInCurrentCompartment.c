/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C011B070
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C011ADF8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C008252C (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01AE670 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
}
