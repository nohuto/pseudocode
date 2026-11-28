/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1C0150AE4
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0082714 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x1C0082E48 (IppUpdateInterface.c)
 *     IpFlcAddInterface @ 0x1C014EF00 (IpFlcAddInterface.c)
 *     IppAddAllMulticastReference @ 0x1C0150A34 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0154D7C (IppUpdateFlPacketFilter.c)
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
