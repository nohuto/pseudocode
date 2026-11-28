/*
 * XREFs of TcpngpDereferenceDriver @ 0x1C00EE914
 * Callers:
 *     InetDereferenceTransport @ 0x1C00F36F8 (InetDereferenceTransport.c)
 *     TlCleanup @ 0x1C022A4F4 (TlCleanup.c)
 * Callees:
 *     <none>
 */

LONG TcpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&TcpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&TcpngpAllowUnloadEvent, 0, 0);
  return result;
}
