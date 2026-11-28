/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C0175B64
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C0175710 (IppCheckReassemblyQuota.c)
 *     IppGroupFragments @ 0x1C0175EA8 (IppGroupFragments.c)
 *     IppReassemblyFindLocation @ 0x1C0176F80 (IppReassemblyFindLocation.c)
 *     Ipv4pReassembleDatagram @ 0x1C018F498 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C018FBB8 (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C019855C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C0198CD8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteFragmentGroup @ 0x1C0175A98 (IppDeleteFragmentGroup.c)
 *     IppDeleteReassembly @ 0x1C0175B94 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x1C0177590 (IppRemoveFromReassemblySet.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, _DWORD *a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( a2[16] == 1 )
    IppDeleteReassembly(a2);
  else
    IppDeleteFragmentGroup(a2);
}
