/*
 * XREFs of CarReleaseCacheAwareReference @ 0x1C00271E8
 * Callers:
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0025C20 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0096F60 (IppDereferenceLocalMulticastAddressUnderLock.c)
 * Callees:
 *     <none>
 */

char __fastcall CarReleaseCacheAwareReference(__int64 a1)
{
  char result; // al

  result = 1;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)a1
                                    + (unsigned int)(*(_DWORD *)(a1 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(a1 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
    || _InterlockedAdd64((volatile signed __int64 *)(a1 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
  {
    return 0;
  }
  return result;
}
