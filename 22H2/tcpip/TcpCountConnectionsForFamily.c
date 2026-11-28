/*
 * XREFs of TcpCountConnectionsForFamily @ 0x1C00F5BC8
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C00F6084 (TcpEnumerateConnectionType.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0025004 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpCountConnectionsForFamily(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 v4; // rdx
  _DWORD *v5; // rcx

  v1 = 0;
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v2 + 128) + 68LL);
      v4 = MaximumProcessorCount;
      do
      {
        v1 += *v5;
        v5 += 48;
        --v4;
      }
      while ( v4 );
    }
    InetDereferenceAf(v2, v4);
  }
  return v1;
}
