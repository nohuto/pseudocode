/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C0119950
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C01196D8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C008126C (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01ACBD0 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
}
