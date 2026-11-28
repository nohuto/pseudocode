/*
 * XREFs of UdpCountEndpoints @ 0x1C011B0A0
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C011B110 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0023214 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 */

__int64 __fastcall UdpCountEndpoints(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 v4; // rdx
  _DWORD *v5; // rcx

  v1 = 0;
  v2 = InetFindAndReferenceAf((__int64)&UdpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v2 + 128) + 24LL);
      v4 = MaximumProcessorCount;
      do
      {
        v1 += *v5;
        v5 += 16;
        --v4;
      }
      while ( v4 );
    }
    InetDereferenceAf(v2, v4);
  }
  return v1;
}
