/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C011B400
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C011B188 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C007EA90 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01AE550 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
}
