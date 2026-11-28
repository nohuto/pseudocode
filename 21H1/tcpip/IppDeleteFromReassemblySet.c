/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C0177540
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C01770F0 (IppCheckReassemblyQuota.c)
 *     IppGroupFragments @ 0x1C0177878 (IppGroupFragments.c)
 *     IppReassemblyFindLocation @ 0x1C0178950 (IppReassemblyFindLocation.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190E08 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C0191518 (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C0199F4C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C019A698 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteFragmentGroup @ 0x1C0177474 (IppDeleteFragmentGroup.c)
 *     IppDeleteReassembly @ 0x1C0177570 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x1C0178F60 (IppRemoveFromReassemblySet.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, _DWORD *a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( a2[16] == 1 )
    IppDeleteReassembly(a2);
  else
    IppDeleteFragmentGroup(a2);
}
