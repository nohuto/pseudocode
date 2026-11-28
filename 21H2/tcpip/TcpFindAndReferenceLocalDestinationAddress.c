/*
 * XREFs of TcpFindAndReferenceLocalDestinationAddress @ 0x1C010354C
 * Callers:
 *     TcpProcessConnectCompleteLoopback @ 0x1C01044FC (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0035B7C (InetFindAndReferenceLocalAddressAf.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C009A524 (INET_IS_ADDR_LOOPBACK.c)
 */

__int64 __fastcall TcpFindAndReferenceLocalDestinationAddress(_WORD *SpinLock)
{
  KSPIN_LOCK v1; // rdx
  unsigned int v3; // ebx
  int v4; // r8d

  v1 = *((_QWORD *)SpinLock + 3);
  v3 = *(_DWORD *)(v1 + 8) & 0xF0000000;
  if ( v3 != -536870912 && !INET_IS_ADDR_LOOPBACK(SpinLock[349], *(const IN6_ADDR **)(v1 + 16)) )
    v3 |= v4 & 0xFFFFFFF;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return InetFindAndReferenceLocalAddressAf(
           *((_QWORD *)SpinLock + 2),
           **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
           0,
           *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
           v3);
}
