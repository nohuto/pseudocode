/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C00F75E0
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C00F5E1C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F6AE4 (TcpEnumerateListeners.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C008126C (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01ACBD0 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
}
