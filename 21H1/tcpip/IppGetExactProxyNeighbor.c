/*
 * XREFs of IppGetExactProxyNeighbor @ 0x1C017416C
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x1C0173DB0 (IpGetAllProxyNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C008EC28 (IppFindInterfaceForThread.c)
 *     IppFindProxyNeighbor @ 0x1C01740D4 (IppFindProxyNeighbor.c)
 */

__int64 __fastcall IppGetExactProxyNeighbor(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 **v5; // rbx
  __int64 *InterfaceForThread; // rax
  __int64 *v7; // rdi
  __int64 **ProxyNeighbor; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  NewIrql = 0;
  v5 = 0LL;
  InterfaceForThread = IppFindInterfaceForThread(a1, 0LL, 1, a2);
  v7 = InterfaceForThread;
  if ( InterfaceForThread )
  {
    RtlAcquireReadLock((volatile signed __int32 *)InterfaceForThread + 98, &NewIrql);
    ProxyNeighbor = IppFindProxyNeighbor((__int64 **)v7, (void *)(a2 + 8), 1);
    v5 = ProxyNeighbor;
    if ( ProxyNeighbor && a3 )
      *a3 = *((_BYTE *)ProxyNeighbor + 16);
    _InterlockedDecrement((volatile signed __int32 *)v7 + 100);
    KeLowerIrql(NewIrql);
    IppDereferenceInterface(v7);
  }
  return v5 == 0LL ? 0xC0000225 : 0;
}
