/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1C0150874
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008DC14 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x1C008E348 (IppUpdateInterface.c)
 *     IpFlcAddInterface @ 0x1C014ECA0 (IpFlcAddInterface.c)
 *     IppAddAllMulticastReference @ 0x1C01507C4 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0154B3C (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 444);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 444) == 1 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v3;
}
