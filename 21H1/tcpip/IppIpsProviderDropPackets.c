/*
 * XREFs of IppIpsProviderDropPackets @ 0x1C0172490
 * Callers:
 *     IpIpsProviderDropPackets @ 0x1C016EC30 (IpIpsProviderDropPackets.c)
 *     IpIpsProviderForwardPackets @ 0x1C016EFF0 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1C016F120 (IpIpsProviderL2ForwardPackets.c)
 *     IppCompleteIpsReceiveContext @ 0x1C0170368 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C0075F54 (IppDiscardReceivedPackets.c)
 */

__int64 __fastcall IppIpsProviderDropPackets(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 *v4; // rbx

  v4 = *(__int64 **)(a3 + 8);
  if ( v4 )
  {
    do
    {
      IppDiscardReceivedPackets(*(_QWORD *)(a1 + 16), a4, 0LL, *(_QWORD *)(a2 + 8));
      *((_DWORD *)v4 + 35) = -1073741285;
      v4 = (__int64 *)*v4;
    }
    while ( v4 );
    v4 = *(__int64 **)(a3 + 8);
  }
  return NetioDereferenceNetBufferListChain(v4, 0LL);
}
