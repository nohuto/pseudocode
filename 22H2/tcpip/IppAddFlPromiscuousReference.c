/*
 * XREFs of IppAddFlPromiscuousReference @ 0x1C014F034
 * Callers:
 *     IppAddPromiscuousReference @ 0x1C008B1A8 (IppAddPromiscuousReference.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BD64 (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcAddInterface @ 0x1C014D430 (IpFlcAddInterface.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C01532CC (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlPromiscuousReference(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 436);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 436) == 1 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v3;
}
