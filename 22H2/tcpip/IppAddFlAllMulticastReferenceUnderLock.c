/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1C014F004
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BD64 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x1C008C498 (IppUpdateInterface.c)
 *     IpFlcAddInterface @ 0x1C014D430 (IpFlcAddInterface.c)
 *     IppAddAllMulticastReference @ 0x1C014EF54 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C01532CC (IppUpdateFlPacketFilter.c)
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
