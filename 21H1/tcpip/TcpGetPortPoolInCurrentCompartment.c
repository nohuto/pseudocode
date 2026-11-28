/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C00F8D40
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C00F757C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F8244 (TcpEnumerateListeners.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C007EA90 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01AE550 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
}
