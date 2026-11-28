/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C00F8D00
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C00F753C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F8204 (TcpEnumerateListeners.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C008252C (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01AE670 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
}
